/* sub_141717660 @ 0x141717660
 * 591 bytes, 27 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717690 lstrlenA (import)
 *   0x1417176e4 lstrlenA (import)
 *   0x1417176f0 sub_14170de50
 *   0x14171771a sub_141716e20
 *   0x141717735 sub_1417117f0
 *   0x141717767 memcpy (import)
 *   0x14171779b lstrlenA (import)
 *   0x1417177ac sub_141716e20
 *   0x1417177d2 memcpy (import)
 *   0x1417177e8 sub_141716e20
 *   0x14171780d memset (import)
 *   0x141717824 lstrlenA (import)
 *   0x141717835 sub_141716e20
 *   0x14171785c memcpy (import)
 *   0x141717899 sub_141711240
 *   0x1417178a9 sub_141711240
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c218 "Invalid pCAL equation type"
 *   0x14206c238 "Invalid format for pCAL parameter"
 *   0x14206c260 "Insufficient memory for pCAL purpose"
 *   0x14206c288 "Insufficient memory for pCAL units"
 *   0x14206c2b0 "Insufficient memory for pCAL params"
 *   0x14206c2d8 "Insufficient memory for pCAL parameter"
 * interface:
 *   signature: void sub_141717660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711240_0; /* likely: accessed elsewhere (types.h) */

struct s_141717660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[180];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64; /* pointer */
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[2];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717660_1) == 232, "");

// 0x141717660 sub_141717660 (591 bytes)
// likely: that there is no result (heuristic)
void sub_141717660(struct s_141711240_0 *a1, struct s_141717660_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v5;
    uint64_t v2, v6, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22;
    int32_t v3, v9, v11, v18, v24;
    void *v4, *v8, *v23;
    bool v7;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = (void *)a9;
    v5 = a6;
    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v6 = (int32_t)((uint32_t)lstrlenA(a3) /* likely */ + 1);
    if (v5 > 3) {
        sub_141711240(a1, "Invalid pCAL equation type") /* likely */;
        __trap("bp");
    }
    v7 = v3 < 1;
    if (!v7) {
        v8 = v4;
        v9 = 0;
        do {
            v10 = lstrlenA(*(uint64_u *)v8) /* likely */;
            if ((uint32_t)sub_14170de50(*(uint64_u *)v8, (int64_t)(int32_t)v10) == 0) {
                sub_141711240(a1, "Invalid format for pCAL parameter") /* likely */;
                __trap("bp");
            }
            v11 = v9 + 1;
            v8 = v8 + 8;
            v9 = v11;
        } while (v9 < v3);
    }
    v12 = sub_141716e20(a1, v6);
    a2->f0xc0_64 = v12;
    if (v12 != 0) {
        memcpy(v12, a3, v6) /* likely */;
        a2->f0xe0_8 = v5;
        a2->f0xc8_32 = a4;
        a2->f0xcc_32 = v1;
        a2->f0xe1_8 = v3;
        v13 = (int32_t)((uint32_t)lstrlenA(v2) /* likely */ + 1);
        v14 = sub_141716e20(a1, v13);
        a2->f0xd0_64 = v14;
        if (v14 != 0) {
            memcpy(v14, v2, v13) /* likely */;
            v15 = (int64_t)(v3 + 1) << 3;
            v16 = sub_141716e20(a1, v15);
            a2->f0xd8_64 = v16;
            if (v16 != 0) {
                memset(v16, 0, v15) /* likely */;
                if (!v7) {
                    v17 = 0;
                    v18 = 0;
                    do {
                        v19 = v17 + (uint64_t)v4;
                        v20 = (int32_t)((uint32_t)lstrlenA(*(uint64_u *)v19) /* likely */ + 1);
                        v21 = sub_141716e20(a1, v20);
                        *(uint64_u *)(v17 + a2->f0xd8_64) = v21;
                        v22 = *(uint64_u *)(v17 + a2->f0xd8_64);
                        if (v22 == 0) {
                            v23 = (void *)"Insufficient memory for pCAL parameter";
                            sub_1417117f0(a1, v23);
                            return;
                        }
                        memcpy(v22, *(uint64_u *)v19, v20) /* likely */;
                        v24 = v18 + 1;
                        v17 = v17 + 8;
                        v18 = v24;
                    } while (v18 < v3);
                }
                a2->f0x8_32 = a2->f0x8_32 | 0x400;
                a2->f0xe4_32 = a2->f0xe4_32 | 0x80;
                return;
            }
            v23 = (void *)"Insufficient memory for pCAL params";
        } else {
            v23 = (void *)"Insufficient memory for pCAL units";
        }
    } else {
        v23 = (void *)"Insufficient memory for pCAL purpose";
    }
    sub_1417117f0(a1, v23);
    return;
}
