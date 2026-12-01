/* sub_14125c660 @ 0x14125c660
 * 109 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c66b __chkstk
 *   0x14125c682 sub_1412397e0
 *   0x14125c69c sub_141296020
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125c660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125c660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c660_0) == 40, "");

struct s_14125c660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c660_1) == 40, "");

struct s_14125c660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c660_32) == 192, "");

// 0x14125c660 sub_14125c660 (109 bytes)
// likely: the result (heuristic)
int32_t sub_14125c660(struct s_14125c660_0 *a1, struct s_14125c660_1 *a2)
{
    struct s_14125c660_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14125c660_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v1 = (struct s_14125c660_32 *)sub_1412397e0();
        a1->f0x20_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((uint32_t)sub_141296020((void *)v1 + 8, a2->f0x20_64 + 8) != 0) {
        v2 = a1->f0x20_64 + 184;
        *(uint64_u *)v2 = *(uint64_u *)v2 + 1;
        return 1;
    }
    return 0;
}
