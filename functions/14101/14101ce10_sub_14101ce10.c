/* sub_14101ce10 @ 0x14101ce10
 * 525 bytes, 25 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101ce6a sub_1410217a0
 *   0x14101cef5 sub_1410217a0
 *   0x14101cf24 memmove (import)
 *   0x14101cf72 void AK::MemoryMgr::Free(int, void*)
 *   0x14101cfc7 sub_140ff0850
 *   0x14101cff4 sub_1410217a0
 *   0x14101d00b sub_140ff3160
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14101ce10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101ce10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ce10_0) == 24, "");

struct s_14101ce10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ce10_1) == 18, "");

struct s_14101ce10_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ce10_32) == 10, "");

// 0x14101ce10 sub_14101ce10 (525 bytes)
// likely: the result (heuristic)
int8_t sub_14101ce10(struct s_14101ce10_0 *a1, struct s_14101ce10_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v8, *v17;
    struct s_14101ce10_32 *v2, *v6;
    uint16_t v3, v7, v16;
    uint64_t v5, v11, v15, v19;
    uint32_t v9, v12, v13, v18;
    int32_t v10;
    int64_t v14;

    v1 = (void *)a5;
    v2 = (struct s_14101ce10_32 *)(a1->f0x4_8 == 0 ? 0 : (uint64_t)a1 + 2);
    if (v2 != NULL && *(uint64_u *)a4 != 0) {
        v3 = v2->f0x0_16;
        v4 = (void *)(a2->f0x0_64 + (uint64_t)v3 * 40);
        sub_1410217a0(v4);
        *(uint16_u *)(v4 + 32) = a2->f0x10_16;
        a2->f0x10_16 = v3;
        a1->f0x4_8 = 0;
    }
    v5 = *(uint64_u *)a3;
    if (v5 != 0) {
        v6 = (struct s_14101ce10_32 *)sub_140ff0850((void *)a1 + 8, v5);
        if (v6 != NULL) {
            *(uint64_u *)v1 = v5;
            if (*(uint64_u *)a4 != 0) {
                v7 = v6->f0x8_16;
                v8 = (void *)(a2->f0x0_64 + (uint64_t)v7 * 40);
                sub_1410217a0(v8);
                *(uint16_u *)(v8 + 32) = a2->f0x10_16;
                a2->f0x10_16 = v7;
                sub_140ff3160((void *)a1 + 8, *(uint64_u *)a3);
            }
        }
    } else {
        v9 = a1->f0x10_32;
        v10 = v9 - 1;
        if (v10 >= 0) {
            v11 = (int64_t)v10 << 4;
            v12 = v10;
            v13 = v9;
            v14 = v10;
            do {
                v15 = a1->f0x8_64 + v11;
                *(uint64_u *)v1 = *(uint64_u *)v15;
                if (*(uint64_u *)a4 == 0) goto continue_b10;
                v16 = *(uint16_u *)(v15 + 8);
                v17 = (void *)(a2->f0x0_64 + (uint64_t)v16 * 40);
                sub_1410217a0(v17);
                *(uint16_u *)(v17 + 32) = a2->f0x10_16;
                a2->f0x10_16 = v16;
                v18 = a1->f0x10_32;
                v19 = a1->f0x8_64 + v11;
                if (v9 < v18) {
                    memmove(v19, v19 + 16, ((v18 - v12) << 4) - 16) /* likely */;
                }
                a1->f0x10_32 = a1->f0x10_32 - 1;
                v13 = v9;
            continue_b10:
                v9 = v13 - 1;
                v14 = v14 - 1;
                v11 = v11 - 16;
                v12 = v12 - 1;
                v13 = v9;
            } while (v14 > -1);
        }
        if (a1->f0x10_32 == 0) {
            if (a1->f0x8_64 != 0) {
                a1->f0x10_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                a1->f0x8_64 = 0;
                a1->f0x14_32 = 0;
            }
        }
    }
    *(uint64_u *)v1 = 0;
    if (a1->f0x4_8 != 0 || a1->f0x10_32 != 0) {
        return 0;
    }
    return 1;
}
