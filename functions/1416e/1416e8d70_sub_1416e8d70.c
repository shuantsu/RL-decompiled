/* sub_1416e8d70 @ 0x1416e8d70
 * 219 bytes, 19 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8dca sub_1416e2d40
 *   0x1416e8e10 (indirect)
 *   0x1416e8e25 sub_1416dd9c0
 *   0x1416e8e2c sub_1416e30d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e8d70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[5616];
    uint32_t f0x1608_32;
    uint8_t _pad_0x160c[4];
    uint64_t f0x1610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8d70_0) == 5656, "");

struct s_1416e8d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8d70_32) == 120, "");

// 0x1416e8d70 sub_1416e8d70 (219 bytes)
// likely: the result (heuristic)
int32_t sub_1416e8d70(struct s_1416e8d70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v7;
    void *v2, *v4;
    uint32_t v3, v5, v6;

    if (a2 == 0x40001b) {
        v1 = sub_1416e30d0();
    } else {
        if (a2 != 0x40001c) {
            if (a2 == 0x400022) {
                *(ptr_u *)a3 = (void *)a1 + 5616;
                return 0;
            }
            if (a2 != 0x40002b && a2 != 0x40002d) {
                return 48;
            }
            v2 = (void *)a1->f0x10_64;
            *(ptr_u *)a3 = (void *)a1 + 5640;
            v3 = (uint32_t)sub_1416e2d40();
            a1->f0x1608_32 = v3;
            a1->f0x1610_64 = 0;
            if (v2 == NULL || v3 == 0) {
                return 0;
            }
            v4 = v2 + 752;
            v5 = 0;
            while (*(uint8_t *)v4 == 0) {
                v6 = v5 + 1;
                if (v6 >= 2) {
                    return 0;
                }
                v4 = v4 + 24;
                v5 = v6;
            }
            v7 = v5;
            a1->f0x1610_64 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 112))(v2 + ((v7 + ((v7 + 46) << 1)) << 3), a2) /* likely */;
            return 0;
        }
        v1 = sub_1416dd9c0(a1);
    }
    *(uint64_u *)a3 = v1;
    return 0;
}
