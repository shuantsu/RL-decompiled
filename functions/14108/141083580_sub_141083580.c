/* sub_141083580 @ 0x141083580
 * 349 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083633 void AK::MemoryMgr::Free(int, void*)
 *   0x141083660 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14108367b sub_14100aa50
 *   0x141083683 sub_141083ae0
 *   0x1410836a5 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141083580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141083580_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141083580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083580_0) == 36, "");

// 0x141083580 sub_141083580 (349 bytes)
// likely: the result (heuristic)
int32_t sub_141083580(struct s_141083580_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v6;
    uint64_t v3, v8, v9;

    if (a3 == 0) {
        v1 = 1;
    } else {
        if (a1->f0x1c_8 == 0 && a3 == a1->f0x18_32 - 2 && a2 != NULL) {
            v2 = (void *)a1->f0x10_64;
            if (v2 != NULL) {
                v3 = 0;
                for (;;) {
                    v4 = v3 + 1;
                    v5 = v2 + (uint64_t)v4 * 12;
                    v6 = a2 + (uint64_t)(uint32_t)v3 * 12;
                    if (f32_lessgreater(*(float_u *)v5, *(float_u *)v6)) break;
                    if (f32_lessgreater(*(float_u *)(v5 + 4), *(float_u *)(v6 + 4)) || *(uint32_u *)(v6 + 8) != *(uint32_u *)(v5 + 8)) break;
                    if (v4 >= a3) {
                        return 3;
                    }
                    v3 = v4;
                }
                goto L_b13;
            }
        }
        if (a1->f0x10_64 != 0) {
        L_b13:
            AK__MemoryMgr__Free(0) /* likely */;
        }
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
        a1->f0x1c_8 = 0;
        a1->f0x20_32 = 1;
        if (a2 == NULL) {
            v1 = 31;
        } else {
            v7 = a3 + 2;
            a1->f0x20_32 = 1;
            a1->f0x18_32 = v7;
            v8 = AK__MemoryMgr__Malloc(0, v7 * 20) /* likely */;
            a1->f0x10_64 = v8;
            if (v8 != 0) {
                sub_14100aa50((void *)a1 + 16, a2, a3, 0);
                v9 = sub_141083ae0(a1);
                return v9;
            }
            a1->f0x18_32 = 0;
            v1 = 52;
        }
    }
    if (a1->f0x10_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x20_32 = 1;
    return (uint64_t)v1;
}
