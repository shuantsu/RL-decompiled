/* sub_141000e90 @ 0x141000e90
 * 92 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000ea5 sub_140fffa20
 *   0x141000ed8 sub_14105f420
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141000e90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000e90_0) == 16, "");

struct s_141000e90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000e90_32) == 128, "");

struct s_141000e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000e90_33) == 74, "");

// 0x141000e90 sub_141000e90 (92 bytes)
// likely: that there is no result (heuristic)
void sub_141000e90(struct s_141000e90_0 *a1, uint32_t a2)
{
    struct s_141000e90_32 *v1;
    struct s_141000e90_33 *v2;
    uint16_t v3;
    uint32_t v4;

    v1 = (struct s_141000e90_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141000e90_33 *)sub_140fffa20(a1);
    if (v2 != NULL) {
        v3 = v2->f0x48_16;
        v4 = (uint32_t)1 << ((uint8_t)(a2 - 1) & 0x1f);
        v2->f0x48_16 = v3 | (uint16_t)v4;
        if ((v4 & v3) == 0 || (v1->f0x7c_8 & 1) != 0) {
            sub_14105f420(v2);
            v1->f0x7c_32 = v1->f0x7c_32 & 0xfffffffe;
        }
    }
    return;
}
