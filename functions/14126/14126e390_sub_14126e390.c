/* sub_14126e390 @ 0x14126e390
 * 141 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e39b __chkstk
 *   0x14126e3af sub_1411ec540
 *   0x14126e3c9 sub_1411ec790
 *   0x14126e3d2 sub_1412678e0
 *   0x14126e3e0 sub_1411ec540
 *   0x14126e3f0 sub_1412678e0
 *   0x14126e3fc sub_1412678e0
 *   0x14126e408 sub_1412678e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126e390(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126e390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* struct s_1412678e0_0 * */
    uint64_t f0xb0_64; /* struct s_1412678e0_0 * */
    uint64_t f0xb8_64; /* struct s_1412678e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e390_0) == 192, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14126e390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1412678e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e390_32) == 40, "");

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14126e390 sub_14126e390 (141 bytes)
// likely: the result (heuristic)
int32_t sub_14126e390(struct s_14126e390_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    __chkstk();
    if ((int32_t)sub_1411ec540(a1->f0x88_64) >= 1) {
        v1 = 0;
        for (;;) {
            sub_1412678e0(*(uint64_u *)(sub_1411ec790(a1->f0x88_64, v1) + 32));
            v2 = v1 + 1;
            if (v2 < (int32_t)sub_1411ec540(a1->f0x88_64)) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    sub_1412678e0(a1->f0xa8_64);
    sub_1412678e0(a1->f0xb0_64);
    sub_1412678e0(a1->f0xb8_64);
    return 1;
}
