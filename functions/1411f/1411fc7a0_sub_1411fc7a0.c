/* sub_1411fc7a0 @ 0x1411fc7a0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:1534
 * contains code of (likely; no name: none is this function's alone): pkey_set_type (crypto\evp\p_lib.c:1534, in 4 functions)
 * 194 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc7b0 __chkstk
 *   0x1411fc7be sub_1411e9000
 *   0x1411fc7f2 sub_141209ad0
 *   0x1411fc7ff ENGINE_finish
 *   0x1411fc809 sub_1411f1920
 *   0x1411fc821 sub_1411f1a40
 *   0x1411fc831 sub_1411f1b40
 * tail calls:
 *   sub_1411e8dd0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81498 "pkey_set_type"
 * interface:
 *   signature: void sub_1411fc7a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fc7a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc7a0_1) == 16, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fc7a0 sub_1411fc7a0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1411fc7a0(void *a1, struct s_1411fc7a0_1 *a2)
{
    uint64_t v1, v3;
    struct s_141228be0_0 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    sub_1411e9000();
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a1 + v1) != 0);
    shadow_1 = 0;
    if (a1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = sub_141209ad0(&shadow_1, a1, (uint32_t)v1);
        v2 = (struct s_141228be0_0 *)shadow_1;
    }
    ENGINE_finish(v2);
    if (v3 != 0) {
        if (a2->f0x0_64 != 0) {
            if (a2->f0x8_64 == 0) {
                a2->f0x8_64 = (uint64_t)a1;
            }
        } else {
            a2->f0x0_64 = (uint64_t)a1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 1534, "pkey_set_type");
        sub_1411f1b40((uint32_t)(v3 + 6), 156, 0) /* likely */;
    }
    sub_1411e8dd0(); return;
}
