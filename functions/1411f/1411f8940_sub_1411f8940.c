/* sub_1411f8940 @ 0x1411f8940
 * 186 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8955 __chkstk
 *   0x1411f8985 (indirect)
 *   0x1411f8994 sub_1411f3a70
 *   0x1411f899e sub_1411f88a0
 *   0x1411f89af ENGINE_finish
 *   0x1411f89d9 sub_1411f4870
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411f8940(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f8940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f8940_32 * */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1411f8940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8940_0) == 72, "");

struct s_1411f8940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8940_32) == 176, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8940_33) == 116, "");

// 0x1411f8940 sub_1411f8940 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1411f8940(struct s_1411f8940_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1411f8940_32 *v2;
    struct s_1411f8940_33 *v4;
    int32_t v5;

    __chkstk();
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        v2 = (struct s_1411f8940_32 *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = v2->f0xa8_64;
            if (v3 != 0) {
                ((fn_t)v3)(v1, a2, a3) /* likely */;
            }
        }
        a1->f0x38_64 = 0;
        sub_1411f3a70(a1, 2);
    }
    sub_1411f88a0(a1, (uint32_t)a2);
    if ((uint32_t)a2 != 0) {
        a1->f0x8_64 = 0;
    }
    ENGINE_finish(a1->f0x10_64);
    a1->f0x10_64 = 0;
    if ((uint32_t)a3 != 0) {
        return;
    }
    v4 = (struct s_1411f8940_33 *)a1->f0x40_64;
    if (v4 != NULL && v4->f0x10_32 == 0) {
        v5 = v4->f0x70_32;
        v4->f0x70_32 = v5 - 1;
        if (v5 <= 1) {
            sub_1411f4870(v4);
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x0_64 = 0;
    return;
}
