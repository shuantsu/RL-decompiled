/* sub_14121eee0 @ 0x14121eee0
 * 116 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121eef0 __chkstk
 *   0x14121ef19 sub_14121f9b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14121eee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121eee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121eee0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eee0_0) == 16, "");

struct s_14121eee0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121eee0_32) == 16, "");

// 0x14121eee0 sub_14121eee0 (116 bytes)
// likely: that there is no result (heuristic)
void sub_14121eee0(struct s_14121eee0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14121eee0_32 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    __chkstk();
    if (((a1->f0x0_32 - 1) & 0xfffffffb) != 0) {
        if (a1->f0x8_64 != 0) {
            sub_14121f9b0(&shadow_0, 0, 0);
            a1 = (struct s_14121eee0_0 *)shadow_0;
        }
    }
    a1->f0x0_32 = a2;
    v1 = (struct s_14121eee0_32 *)shadow_0;
    if (a2 != 1) {
        v1->f0x8_64 = (uint64_t)a3;
        return;
    }
    v1->f0x8_32 = (uint8_t)-(int32_t)(a3 != NULL);
    return;
}
