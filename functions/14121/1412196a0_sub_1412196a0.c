/* sub_1412196a0 @ 0x1412196a0
 * 343 bytes, 28 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412196a7 __chkstk
 *   0x141219702 (indirect)
 *   0x141219709 sub_14120b110
 *   0x14121977c (indirect)
 *   0x141219783 sub_141223070
 *   0x1412197aa (indirect)
 *   0x1412197b1 sub_14122ba30
 *   0x1412197d8 (indirect)
 *   0x1412197e2 sub_14120a0e0
 * tail calls:
 *   sub_141217bd0
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412196a0(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412196a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141217bd0_0 * */
    uint64_t f0x28_64; /* struct s_1412196a0_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412196a0_0) == 56, "");

struct s_1412196a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412196a0_32) == 176, "");

struct s_141217bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412196a0 sub_1412196a0 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1412196a0(struct s_1412196a0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7, v9, v11;
    struct s_1412196a0_32 *v4, *v6, *v8, *v12;
    struct s_141217bd0_0 *v10;

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = v1 - 16;
    if (v2 <= 48) {
        if (((uint64_t)0x1000000010001 >> ((uint64_t)v2 & 0x3f)) & 1) goto L_b23;
    }
    if (v1 != 128 && v1 != 256) {
        if (v1 == 2048) {
            v3 = a1->f0x30_64;
            if (v3 != 0) {
                v4 = (struct s_1412196a0_32 *)a1->f0x28_64;
                if (v4 != NULL) {
                    ((fn_t)v4->f0x50_64)(v3) /* likely */;
                }
            }
            sub_14120b110(a1->f0x28_64);
            a1->f0x28_64 = 0;
            a1->f0x30_64 = 0;
            return;
        }
        if (((v1 - 4096) & 0xffffefff) == 0) {
            v5 = a1->f0x30_64;
            if (v5 != 0) {
                v6 = (struct s_1412196a0_32 *)a1->f0x28_64;
                if (v6 != NULL) {
                    ((fn_t)v6->f0x58_64)(v5) /* likely */;
                }
            }
            sub_14122ba30(a1->f0x28_64);
            a1->f0x28_64 = 0;
            a1->f0x30_64 = 0;
            return;
        }
        if (((v1 - 512) & 0xfffffdff) == 0) {
            v7 = a1->f0x30_64;
            if (v7 != 0) {
                v8 = (struct s_1412196a0_32 *)a1->f0x28_64;
                if (v8 != NULL) {
                    ((fn_t)v8->f0x58_64)(v7) /* likely */;
                }
            }
            sub_141223070(a1->f0x28_64);
            a1->f0x28_64 = 0;
            a1->f0x30_64 = 0;
            return;
        }
        if (((v1 - 2) & 0xfffffffd) != 0) {
            return;
        }
        v9 = a1->f0x28_64;
        if (v9 == 0) {
            return;
        }
        v10 = (struct s_141217bd0_0 *)a1->f0x20_64;
        if (v10 == NULL) {
            return;
        }
        sub_141217bd0(v10, v9) /* likely */; return;
    }
L_b23:
    v11 = a1->f0x30_64;
    if (v11 != 0) {
        v12 = (struct s_1412196a0_32 *)a1->f0x28_64;
        if (v12 != NULL) {
            ((fn_t)v12->f0xa8_64)(v11) /* likely */;
        }
    }
    sub_14120a0e0(a1->f0x28_64);
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    return;
}
