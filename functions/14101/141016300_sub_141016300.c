/* sub_141016300 @ 0x141016300
 * 387 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101632a sub_1410123f0
 *   0x141016355 sub_140ff0850
 *   0x141016381 memmove (import)
 *   0x1410163a6 void AK::MemoryMgr::Free(int, void*)
 *   0x1410163e4 void AK::MemoryMgr::Free(int, void*)
 *   0x1410163f9 sub_1410123f0
 *   0x141016449 memmove (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141016300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016300_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016300_1) == 16, "");

struct s_141016300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016300_0) == 36, "");

struct s_141016300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016300_32) == 40, "");

// 0x141016300 sub_141016300 (387 bytes)
// likely: the result (heuristic)
int8_t sub_141016300(struct s_141016300_0 *a1, struct s_141016300_1 *a2)
{
    uint8_t v1, v2, v5;
    struct s_141016300_32 *v3;
    uint64_t v4, v7, v8, v9;
    void *v6;

    v1 = a2->f0x0_8;
    if (v1 == 255 && a2->f0x8_64 == 0) {
        v2 = a1->f0x10_8;
        a1->f0x10_8 = 0;
        return v2;
    }
    v3 = (struct s_141016300_32 *)sub_1410123f0((void *)a1 + 24, v1);
    if (v3 == NULL) {
        v2 = a1->f0x10_8;
        a1->f0x10_8 = 0;
        return v2;
    }
    v4 = a2->f0x8_64;
    if (v4 == 0) {
        v5 = v3->f0x10_8;
        v3->f0x10_8 = 0;
    } else {
        v6 = (void *)sub_140ff0850((void *)v3 + 24, v4);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = ((uint64_t)(v3->f0x20_32 - 1) << 4) + v3->f0x18_64;
            if ((uint64_t)v6 < v7) {
                memmove(v6, v6 + 16, (uint32_t)(v7 - (uint64_t)v6) & 0xfffffff0) /* likely */;
            }
            v3->f0x20_32 = v3->f0x20_32 - 1;
            v5 = 1;
        }
        if (v3->f0x20_32 == 0) {
            if (v3->f0x18_64 != 0) {
                v3->f0x20_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v3->f0x18_64 = 0;
                v3->f0x24_32 = 0;
            }
        }
    }
    if (v3->f0x10_8 != 0) {
        return v5;
    }
    if (v3->f0x20_32 != 0) {
        return v5;
    }
    v3->f0x10_8 = 0;
    if (v3->f0x18_64 != 0) {
        v3->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v3->f0x18_64 = 0;
        v3->f0x24_32 = 0;
    }
    v8 = sub_1410123f0((void *)a1 + 24, a2->f0x0_8);
    if (v8 != 0) {
        v9 = a1->f0x18_64 + (uint64_t)(a1->f0x20_32 - 1) * 40;
        if (v8 < v9) {
            memmove(v8, v8 + 40, (uint32_t)((int64_t)(v9 - v8) / 40 * 5) << 3) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 - 1;
    }
    return v5;
}
