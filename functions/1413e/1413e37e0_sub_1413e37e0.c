/* sub_1413e37e0 @ 0x1413e37e0
 * 433 bytes, 20 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3863 sub_1413e51f0
 *   0x1413e3878 (indirect)
 *   0x1413e38ac sub_1413e5770
 *   0x1413e38e0 sub_1413e5300
 *   0x1413e3916 (indirect)
 *   0x1413e392f (indirect)
 *   0x1413e3963 sub_1413e5770
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413e37e0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e37e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413e37e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e37e0_32 * */
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[80];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e37e0_0) == 205, "");

struct s_1413e37e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e37e0_32) == 48, "");

// 0x1413e37e0 sub_1413e37e0 (433 bytes)
// likely: that there is no result (heuristic)
void sub_1413e37e0(struct s_1413e37e0_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1413e37e0_32 *v1, *v2, *v3, *v9, *v10;
    uint64_t v4, v11;
    uint32_t v5, v6, v7, v8;
    uint64_t local_48;
    uint32_t local_40;

    if (((uint32_t)a3 & 0xff000000) == 0) {
        v1 = (struct s_1413e37e0_32 *)a1->f0x38_64;
        if ((uint32_t)VCALL(v1, 3)(v1) /* likely */ == 0) {
            return;
        }
        if (a1->f0x78_32 == 0) {
            return;
        }
        v2 = (struct s_1413e37e0_32 *)a1->f0x38_64;
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
                a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
                if ((a1->f0xcc_8 & 8) != 0) {
                    v3 = (struct s_1413e37e0_32 *)a1->f0x38_64;
                    v4 = v3->f0x10_64;
                    local_40 = v3->f0x2c_32;
                    local_48 = v4;
                    sub_1413e5770(&local_48);
                    a1->f0xcc_8 = a1->f0xcc_8 & 0xf7;
                }
                a1->f0xcc_8 = a1->f0xcc_8 & 0xfe;
            }
        }
        a1->f0xcc_8 = a1->f0xcc_8 & 0xfd;
        a1->f0x78_32 = 0;
        return;
    }
    if (0.0f >= as_f32((uint32_t)a2)) {
        a2 = 0x3d4ccccd;
    }
    v5 = a8;
    v6 = a7;
    v7 = a6;
    v8 = a5;
    if ((uint8_t)sub_1413e51f0(a1, a2, a3, a4, v8, v7, v6, v5) != 0) {
        return;
    }
    v9 = (struct s_1413e37e0_32 *)a1->f0x38_64;
    if (v9 != NULL) {
        if ((uint8_t)VCALL(v9, 1)(v9) /* likely */ == 0) {
            a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
            if ((a1->f0xcc_8 & 8) != 0) {
                v10 = (struct s_1413e37e0_32 *)a1->f0x38_64;
                v11 = v10->f0x10_64;
                local_40 = v10->f0x2c_32;
                local_48 = v11;
                sub_1413e5770(&local_48);
                a1->f0xcc_8 = a1->f0xcc_8 & 0xf7;
            }
            a1->f0xcc_8 = a1->f0xcc_8 & 0xfe;
        }
    }
    sub_1413e5300(a1, a2, (uint32_t)a3, a4, v8, v7, v6, v5);
    return;
}
