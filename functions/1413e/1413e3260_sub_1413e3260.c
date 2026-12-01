/* sub_1413e3260 @ 0x1413e3260
 * 176 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3280 (indirect)
 *   0x1413e329f sub_1413e4360
 *   0x1413e32ca sub_1413e5770
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413e3260(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e3260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_3852 * */
    uint8_t _pad_0x40[140];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3260_0) == 205, "");

struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32 */

// 0x1413e3260 sub_1413e3260 (176 bytes)
// likely: the result (heuristic)
int8_t sub_1413e3260(struct s_1413e3260_0 *a1, uint8_t a2)
{
    struct class_1420119b0 *v1, *v3;
    bool v2;
    uint64_t v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct class_1420119b0 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)v1->vt->vf1(v1) /* likely */ != 0) {
        return 0;
    }
    a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
    v2 = a2 == 0;
    if (!v2 && (a1->f0xcc_8 & 0x10) != 0) {
        sub_1413e4360(a1) /* likely */;
    }
    if ((a1->f0xcc_8 & 8) != 0) {
        v3 = (struct class_1420119b0 *)a1->f0x38_64;
        v4 = v3->f0x10_64;
        local_10 = v3->f0x2c_32;
        local_18 = v4;
        sub_1413e5770(&local_18);
        a1->f0xcc_8 = a1->f0xcc_8 & 0xf7;
    }
    if (v2) {
        a1->f0xcc_8 = a1->f0xcc_8 & 0xfe;
        return 1;
    }
    a1->f0xcc_8 = a1->f0xcc_8 | 1;
    return 1;
}
