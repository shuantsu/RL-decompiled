/* sub_140601ee0 @ 0x140601ee0
 * 86 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140601efa sub_1405ecb00
 *   0x140601f26 sub_1405fd350
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140601ee0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140601ee0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[328];
            uint8_t f0x148_8;
            uint8_t _pad_0x149[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint32_t f0x148_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601ee0_0) == 332, "");

struct s_140601ee0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[316];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601ee0_32) == 320, "");

// 0x140601ee0 sub_140601ee0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_140601ee0(struct s_140601ee0_0 *a1, uint128_t a2)
{
    struct s_140601ee0_32 *v1;

    if ((a1->f0x148_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140601ee0_32 *)sub_1405ecb00(a1);
    if (v1 != NULL) {
        v1->f0x13c_32 = v1->f0x13c_32 | 0x40000;
        if ((v1->f0x13c_8 & 4) != 0) {
            sub_1405fd350(a1, 0, a2);
            return;
        }
    }
    a1->f0x148_32 = a1->f0x148_32 & 0xfffffffe;
    sub_1405fd350(a1, 0, a2);
    return;
}
