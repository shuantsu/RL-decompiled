/* sub_1412f0b00 @ 0x1412f0b00
 * 263 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f0b1b __chkstk
 *   0x1412f0b34 sub_14133bd40
 *   0x1412f0b8a sub_14133b970
 *   0x1412f0b97 sub_14133bc70
 *   0x1412f0ba7 (indirect)
 *   0x1412f0baf sub_14133b9c0
 *   0x1412f0bba sub_14133b9b0
 *   0x1412f0bc5 sub_14133b9a0
 *   0x1412f0bde sub_14133b930
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fd2770 g_141fd2770 stored
 *   0x14251ba70 g_14251ba70 write 8
 *   0x14251ba78 g_14251ba78 write 8
 * interface:
 *   signature: i32@rax sub_1412f0b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f0b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0b00_32) == 12, "");

struct s_141228990_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b9a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0b00 sub_1412f0b00 (263 bytes)
// likely: the result (heuristic)
int32_t sub_1412f0b00(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v5;
    struct s_1412f0b00_32 *v3;
    uint64_t v4, v6, v8;
    struct s_141228990_0 *v7;

    __chkstk();
    if ((uint32_t)sub_14133bd40(a2) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1;
    v3 = a2 + 8;
    v4 = 0;
    do {
        if (v2 == 1) {
            *(uint64_u *)&g_14251ba70 = v3->f0x0_64;
        } else if (v2 == 2) {
            *(uint64_u *)&g_14251ba78 = v3->f0x0_64;
        } else if (v2 == 4) {
            v4 = v3->f0x0_64;
        }
        v5 = v3->f0x8_32;
        v2 = v5;
        v3 = (void *)v3 + 16;
    } while (v2 != 0);
    if (v4 == 0) {
        return 0;
    }
    v6 = sub_14133b970();
    *(uint64_u *)a4 = v6;
    if (v6 != 0) {
        v7 = (struct s_141228990_0 *)sub_14133bc70();
        if (v7 != NULL) {
            v8 = ((fn_t)v4)(a1) /* likely */;
            sub_14133b9c0(*(uint64_u *)a4, v8);
            sub_14133b9b0(*(uint64_u *)a4, a1);
            sub_14133b9a0(*(uint64_u *)a4, v7);
            *(ptr_u *)a3 = (void *)&g_141fd2770;
            return 1;
        }
    }
    sub_14133b930(*(uint64_u *)a4) /* likely */;
    *(uint64_u *)a4 = 0;
    return 0;
}
