/* sub_1405c4250 @ 0x1405c4250
 * 265 bytes, 18 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c42e1 sub_14053a3a0
 *   0x1405c42ed sub_14053dba0
 *   0x1405c4326 sub_1405411e0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 * interface:
 *   signature: void sub_1405c4250(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405c4250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c4250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c4250_0) == 140, "");

struct s_1405c4250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c4250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c4250_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c4250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c4250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c4250_33) == 136, "");

// 0x1405c4250 sub_1405c4250 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1405c4250(struct s_1405c4250_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    int32_t v2, v6;
    struct s_1405c4250_32 *v3;
    void *v4;
    struct s_1405c4250_33 *v5;

    if (a3 == 0) {
        a2 = 0;
    } else if (1e-8f > as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        a2 = 0x4a1e3400;
    }
    if ((int32_t)a1->f0x88_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x80_64);
        if (v3 == NULL) goto continue_b15;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
        }
        v4 = *(ptr_u *)&g_1424f66d8;
        if (v4 != NULL) {
            v5 = (struct s_1405c4250_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b15;
            while (v5 != v4) {
                v5 = (struct s_1405c4250_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b15;
            }
        }
        sub_1405411e0(v3, a2, 0, a4);
    continue_b15:
        v6 = v2 + 1;
        v1 = v1 + 8;
        v2 = v6;
    } while (v2 < (int32_t)a1->f0x88_32);
    return;
}
