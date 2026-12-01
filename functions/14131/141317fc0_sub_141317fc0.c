/* sub_141317fc0 @ 0x141317fc0
 * 214 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141317fdb __chkstk
 *   0x14131802e sub_1411f59d0
 *   0x14131803a sub_1413181f0
 *   0x141318069 sub_1413178f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141317fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413178f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141317fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141317fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317fc0_0) == 256, "");

struct s_141317fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f6fa0_0 * */
    uint8_t _pad_0x8[44];
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317fc0_32) == 100, "");

struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141317fc0 sub_141317fc0 (214 bytes)
// likely: the result (heuristic)
int32_t sub_141317fc0(struct s_141317fc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2, v3;
    struct s_141317fc0_32 *v4;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    __chkstk();
    v4 = (struct s_141317fc0_32 *)a1->f0xf8_64;
    if (a2 != 0) {
        v4->f0x34_64 = 0;
        v4->f0x3c_64 = 0;
        v4->f0x44_64 = 0;
        v4->f0x4c_64 = 0;
        v4->f0x54_64 = 0;
        v4->f0x5c_64 = 0;
        if ((uint32_t)sub_1411f59d0(v4->f0x0_64, 0, 0, (void *)v4 + 52, 0, 0xffffffff) != 0) {
            sub_1413181f0(v4);
            if ((uint32_t)sub_1413178f0(a1, a2, a3, v1, v2, a4, v3) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
