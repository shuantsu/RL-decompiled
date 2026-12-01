/* sub_1410218c0 @ 0x1410218c0
 * 296 bytes, 21 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410218ea sub_14101ec20
 *   0x141021915 sub_140ff0850
 *   0x141021941 memmove (import)
 *   0x141021966 void AK::MemoryMgr::Free(int, void*)
 *   0x14102199c void AK::MemoryMgr::Free(int, void*)
 *   0x1410219b1 sub_141021b80
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410218c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410218c0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410218c0_1) == 16, "");

struct s_1410218c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410218c0_0) == 5, "");

struct s_1410218c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410218c0_32) == 24, "");

// 0x1410218c0 sub_1410218c0 (296 bytes)
// likely: the result (heuristic)
int8_t sub_1410218c0(struct s_1410218c0_0 *a1, struct s_1410218c0_1 *a2)
{
    uint8_t v1, v2, v6;
    void *v3, *v7;
    struct s_1410218c0_32 *v4;
    uint64_t v5, v8;

    v1 = a2->f0x0_8;
    if (v1 == 255 && a2->f0x8_64 == 0) {
        v2 = a1->f0x4_8;
        a1->f0x4_8 = 0;
        return v2;
    }
    v3 = (void *)a1 + 8;
    v4 = (struct s_1410218c0_32 *)sub_14101ec20(v3, v1);
    if (v4 == NULL) {
        v2 = a1->f0x4_8;
        a1->f0x4_8 = 0;
        return v2;
    }
    v5 = a2->f0x8_64;
    if (v5 == 0) {
        v6 = v4->f0x4_8;
        v4->f0x4_8 = 0;
    } else {
        v7 = (void *)sub_140ff0850((void *)v4 + 8, v5);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((uint64_t)(v4->f0x10_32 - 1) << 4) + v4->f0x8_64;
            if ((uint64_t)v7 < v8) {
                memmove(v7, v7 + 16, (uint32_t)(v8 - (uint64_t)v7) & 0xfffffff0) /* likely */;
            }
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v6 = 1;
        }
        if (v4->f0x10_32 == 0) {
            if (v4->f0x8_64 != 0) {
                v4->f0x10_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v4->f0x8_64 = 0;
                v4->f0x14_32 = 0;
            }
        }
    }
    if (v4->f0x4_8 != 0) {
        return v6;
    }
    if (v4->f0x10_32 == 0) {
        v4->f0x4_8 = 0;
        if (v4->f0x8_64 != 0) {
            v4->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v4->f0x8_64 = 0;
            v4->f0x14_32 = 0;
        }
        sub_141021b80(v3, a2->f0x0_8);
    }
    return v6;
}
