/* sub_141315e90 @ 0x141315e90
 * 256 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315eaf __chkstk
 *   0x141315ece sub_1411f85e0
 *   0x141315ed3 sub_1411f8690
 *   0x141315f26 sub_141316120
 *   0x141315f60 sub_141316120
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141315e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315e90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141315e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_141315e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315e90_0) == 256, "");

struct s_141315e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315e90_32) == 32, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141315e90 sub_141315e90 (256 bytes)
// likely: the result (heuristic)
int32_t sub_141315e90(struct s_141315e90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5;
    struct s_141315e90_32 *v4;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    v4 = (struct s_141315e90_32 *)a1->f0xf8_64;
    sub_1411f85e0(v4->f0x18_64);
    v5 = sub_1411f8690();
    v4->f0x18_64 = v5;
    if (v5 != 0) {
        v6 = (void *)v4 + 40;
        if ((uint32_t)sub_141316120(a1, v6, 255, a2, a3, a4, v1, v2, v3) != 0) {
            if ((uint32_t)sub_141316120(a1, (void *)v4 + 151, 0, v6, a1->f0xe8_64, 0, 0, 0, 0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
