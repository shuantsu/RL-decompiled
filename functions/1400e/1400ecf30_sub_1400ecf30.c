/* sub_1400ecf30 @ 0x1400ecf30
 * 201 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400ecf3b sub_14009f510
 *   0x1400ecf59 sub_1400a1d40
 *   0x1400ecf7e sub_1400a1d40
 *   0x1400ecf91 sub_1400b0bd0
 *   0x1400ecfa7 sub_1400b4a00
 *   0x1400ecfbb sub_1400a1d40
 *   0x1400ecfdf sub_1400a8ed0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ecf30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ecf30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
            uint8_t f0x6e_8;
            uint8_t f0x6f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ecf30_0) == 112, "");

// 0x1400ecf30 sub_1400ecf30 (201 bytes)
// likely: that there is no result (heuristic)
void sub_1400ecf30(struct s_1400ecf30_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_14009f510(a1);
    if (a1->f0x6e_8 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x60_32;
    }
    a1->f0x6e_8 = 0;
    v3 = (uint32_t)v2;
    if ((uint8_t)sub_1400a1d40(a1, v3) == 0) {
        do {
            if (v3 >= (uint32_t)v1 << 6) {
                a1->f0x6f_8 = 1;
                return;
            }
            v3 = v3 + 1;
            v2 = (uint32_t)v3;
        } while ((uint8_t)sub_1400a1d40(a1, v2) == 0);
        v3 = v2;
    }
    sub_1400b0bd0(a1, v3);
    a1->f0x64_32 = a1->f0x64_32 + (uint32_t)v2;
    a1->f0x68_32 = (uint32_t)sub_1400b4a00(a1, (uint64_t)1 << (a1->f0x60_8 & 0x3f));
    if (a1->f0x6c_8 != 0) {
        if ((uint8_t)sub_1400a1d40(a1, a1->f0x60_32) != 0) {
            a1->f0x6d_8 = 1;
            a1->f0x68_32 = ((uint32_t)1 << (a1->f0x60_8 & 0x1f)) - a1->f0x68_32;
            sub_1400a8ed0(a1, (void *)a1 + 48);
            return;
        }
    }
    a1->f0x6d_8 = 0;
    return;
}
