/* sub_1416e3510 @ 0x1416e3510
 * 252 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e3557 (indirect)
 *   0x1416e3580 sub_1416f69d0
 *   0x1416e3592 memcpy (import)
 *   0x1416e35b7 sub_1416d76e0
 *   0x1416e35c7 (indirect)
 *   0x1416e35d8 sub_1416d77b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420606e0 "%s:"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e3510(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e3510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e3510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5624];
    uint64_t f0x15f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3510_0) == 5632, "");

struct s_1416d76e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e3510 sub_1416e3510 (252 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1416e3510(struct s_1416e3510_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9;

    v1 = a5;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(a3 + v2) != 0);
    v3 = v2 + v1 + 2;
    v4 = ((fn_t)*(uint64_u *)&g_1423a8750)(v3) /* likely */;
    if (v4 != 0) {
        sub_1416f69d0(v4, v3, "%s:", a3) /* likely */;
        v5 = v2 + v4;
        memcpy(v5 + 1, a4, v1) /* likely */;
        *(uint8_t *)(v5 + v1 + 1) = 0;
        v6 = (int64_t)a2 << 3;
        v7 = sub_1416d76e0(*(uint64_u *)(a1->f0x15f8_64 + v6), v4);
        if (v7 != 0) {
            v8 = 0;
        } else {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
            sub_1416d77b0(*(uint64_u *)(a1->f0x15f8_64 + v6));
            v8 = 27;
        }
        *(uint64_u *)(v6 + a1->f0x15f8_64) = v7;
        v9 = v8;
    } else {
        v9 = v4 + 27;
    }
    return v9;
}
