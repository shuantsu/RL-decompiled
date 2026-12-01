/* sub_1412270e0 @ 0x1412270e0
 * source (likely, from 2 reporter calls): crypto\ec\ec_key.c:100-102
 * 208 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412270ef __chkstk
 *   0x14122711e (indirect)
 *   0x141227124 ENGINE_finish
 *   0x141227144 (indirect)
 *   0x141227152 sub_1411ecfc0
 *   0x14122715b sub_1411ecb70
 *   0x141227164 sub_1412249b0
 *   0x14122716d sub_1412260d0
 *   0x141227176 sub_141213f20
 *   0x14122718c sub_1411e1720
 *   0x1412271a5 sub_1411e1820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 * interface:
 *   signature: void sub_1412270e0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1412270e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1412270e0_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412270e0_0) == 104, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412270e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412270e0_32) == 8, "");

struct s_1412270e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412270e0_33) == 368, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412270e0 sub_1412270e0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1412270e0(struct s_1412270e0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1412270e0_32 *v4;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x38_32;
    a1->f0x38_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2 + 24);
        if (v3 != 0) {
            ((fn_t)v3)(a1) /* likely */;
        }
    }
    ENGINE_finish(a1->f0x8_64);
    v4 = (struct s_1412270e0_32 *)a1->f0x18_64;
    if (v4 != NULL) {
        v5 = *(uint64_u *)(v4->f0x0_64 + 360);
        if (v5 != 0) {
            ((fn_t)v5)(a1) /* likely */;
        }
    }
    sub_1411ecfc0(8, a1, (void *)a1 + 64);
    sub_1411ecb70(a1->f0x50_64);
    sub_1412249b0(a1->f0x18_64);
    sub_1412260d0(a1->f0x20_64);
    sub_141213f20(a1->f0x28_64);
    sub_1411e1720();
    sub_1411e1820(a1, 112, "crypto\\ec\\ec_key.c", 102) /* likely */;
    return;
}
