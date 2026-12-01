/* sub_14199b980 @ 0x14199b980
 * 306 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199b9ec sub_14199bac0
 *   0x14199ba6f (indirect)
 *   0x14199baa1 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14199b980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14199b980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14199b980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199b980_32) == 16, "");

struct s_14199b980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199b980_33) == 20, "");

// 0x14199b980 sub_14199b980 (306 bytes)
// likely: the result (heuristic)
int8_t sub_14199b980(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    uint64_t v2;
    int32_t v3, v4, v6;
    int64_t v5;
    uint8_t v8;
    struct s_14199b980_33 *v9;
    uint8_t local_618[16];
    uint8_t local_608[368];
    uint8_t local_498[1104];

    v1 = (void *)a5;
    v2 = a6 + 8;
    v3 = (uint32_t)sub_14199bac0(local_498, local_608, local_618, a1 + 5, a2 + 5, *(uint64_u *)v2 + 16, a3 + 28, a4 + 28);
    if (v3 != 0) {
        v4 = v3 > 16 ? 16 : v3;
        if (v4 < 1) {
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)v1;
                VTCALL(v7, 0)(v1, local_498 + (int64_t)v6 * 12, local_618, v7, 0, 0) /* likely */;
                v5 = v5 + 1;
                v6 = v6 + 1;
            } while (v5 < v4);
        }
        v8 = 1;
    } else {
        v9 = *(ptr_u *)v2;
        v9->f0x10_32 = 0;
        v8 = 0;
    }
    return v8;
}
