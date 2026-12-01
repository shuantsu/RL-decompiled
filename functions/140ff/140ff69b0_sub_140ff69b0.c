/* sub_140ff69b0 @ 0x140ff69b0
 * 426 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6a51 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff6a95 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff6abc memcpy (import)
 *   0x140ff6b25 sub_140ff6870
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff69b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa4050_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ff69b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff69b0_32 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff69b0_0) == 20, "");

struct s_140ff69b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff69b0_32) == 20, "");

// 0x140ff69b0 sub_140ff69b0 (426 bytes)
// likely: the result (heuristic)
int32_t sub_140ff69b0(struct s_140ff69b0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_140ff69b0_32 *v1, *v9, *v11;
    uint64_t v2, v8;
    uint32_t v3, v6, v7, v10;
    void *v4, *v5;

    if (a4 == a1->f0xc_8 && a3 == a1->f0x8_32 - 2) {
        if (a2 != NULL) {
            v1 = (struct s_140ff69b0_32 *)a1->f0x0_64;
            if (v1 != NULL) {
                if (a3 == 0) {
                    return 3;
                }
                v2 = 0;
                for (;;) {
                    v3 = v2 + 1;
                    v4 = (void *)v1 + (uint64_t)v3 * 12;
                    v5 = a2 + (uint64_t)(uint32_t)v2 * 12;
                    if (f32_lessgreater(*(float_u *)v4, *(float_u *)v5)) break;
                    if (f32_lessgreater(*(float_u *)(v4 + 4), *(float_u *)(v5 + 4)) || *(uint32_u *)(v5 + 8) != *(uint32_u *)(v4 + 8)) break;
                    if (v3 >= a3) {
                        return 3;
                    }
                    v2 = v3;
                }
                goto L_b12;
            }
        }
    }
    if (a1->f0x0_64 != 0) {
    L_b12:
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_32 = 1;
    if (a2 == NULL || a3 == 0) {
        v6 = 31;
    } else {
        v7 = a3 + 2;
        a1->f0x10_32 = 1;
        a1->f0x8_32 = v7;
        v8 = AK__MemoryMgr__Malloc(0, v7 * 20) /* likely */;
        a1->f0x0_64 = v8;
        if (v8 == 0) {
            a1->f0x8_32 = 0;
            v6 = 52;
        } else {
            a1->f0xc_8 = a4;
            memcpy(v8 + 12, a2, a3 * 12) /* likely */;
            *(uint32_u *)(a1->f0x0_64 + 8) = 9;
            *(uint32_u *)a1->f0x0_64 = 0xff7fffff;
            v9 = (struct s_140ff69b0_32 *)a1->f0x0_64;
            v9->f0x4_32 = v9->f0x10_32;
            *(uint32_u *)(a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 12 + 8) = 9;
            *(uint32_u *)(a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 12) = 0x7f7fffff;
            v10 = a1->f0x8_32;
            v11 = (struct s_140ff69b0_32 *)a1->f0x0_64;
            *(uint32_u *)((void *)v11 + (uint64_t)(v10 - 1) * 12 + 4) = *(uint32_u *)((void *)v11 + (uint64_t)(v10 - 2) * 12 + 4);
            sub_140ff6870(a1);
            v6 = 1;
        }
    }
    return v6;
}
