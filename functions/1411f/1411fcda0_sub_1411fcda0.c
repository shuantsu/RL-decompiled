/* sub_1411fcda0 @ 0x1411fcda0
 * source (likely, from 4 reporter calls): crypto\evp\p_lib.c:1483-1574
 * contains code of (likely; no name: none is this function's alone): pkey_set_type (crypto\evp\p_lib.c:1483-1574, in 4 functions)
 * 574 bytes, 43 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fcdbe __chkstk
 *   0x1411fcdf6 sub_1411f1920
 *   0x1411fce0e sub_1411f1a40
 *   0x1411fce1f sub_1411f1b40
 *   0x1411fce3c sub_1411fc350
 *   0x1411fce58 ENGINE_finish
 *   0x1411fce65 ENGINE_finish
 *   0x1411fce83 sub_141209ad0
 *   0x1411fce93 sub_1412099d0
 *   0x1411fcead ENGINE_finish
 *   0x1411fcec1 sub_1411f1920
 *   0x1411fced9 sub_1411f1a40
 *   0x1411fcee9 sub_1411f1b40
 *   0x1411fcf06 sub_14120a150
 *   0x1411fcf0f sub_1411f1920
 *   0x1411fcf27 sub_1411f1a40
 *   0x1411fcf38 sub_1411f1b40
 *   0x1411fcf7d ENGINE_init
 *   0x1411fcf86 sub_1411f1920
 *   0x1411fcf9e sub_1411f1a40
 *   0x1411fcfae sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81498 "pkey_set_type"
 * interface:
 *   signature: i32@rax sub_1411fcda0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fcda0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
    uint64_t f0x18_64; /* struct s_141228be0_0 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct s_14120a150_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fcda0_0) == 112, "");

struct s_14120a150_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fcda0 sub_1411fcda0 (574 bytes)
// likely: the result (heuristic)
int32_t sub_1411fcda0(struct s_1411fcda0_0 *a1, struct s_141228be0_0 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_14120a150_0 *v1;
    uint64_t v2, v6;
    bool v3, v4;
    struct s_141228be0_0 *v5;
    uint32_t v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = (struct s_14120a150_0 *)a6;
    v2 = a2 != NULL ? 0 : (uint64_t)&shadow_1;
    v3 = a3 == 0;
    if ((v3 || v1 == NULL) && (a2 == NULL || v1 == NULL)) {
        v4 = a1 == NULL;
        if (!v4) {
            if (a1->f0x20_64 != 0 || a1->f0x68_64 != 0) {
                sub_1411fc350(a1);
            }
            if (a1->f0x0_32 != 0 && a3 == a1->f0x4_32 && a1->f0x8_64 != 0) {
                return 1;
            }
            ENGINE_finish(a1->f0x10_64);
            v5 = (struct s_141228be0_0 *)a1->f0x18_64;
            a1->f0x10_64 = 0;
            ENGINE_finish(v5);
            a2 = (struct s_141228be0_0 *)shadow_1;
            a1->f0x18_64 = 0;
        }
        if (a4 == NULL) {
            if (v3) {
                v6 = 0;
            } else {
                v6 = sub_1412099d0(v2, a3);
                a2 = (struct s_141228be0_0 *)shadow_1;
            }
        } else {
            v6 = sub_141209ad0(v2, a4, a5);
            a2 = (struct s_141228be0_0 *)shadow_1;
        }
        if (a1 == NULL && v2 != 0) {
            ENGINE_finish(a2);
            a2 = (struct s_141228be0_0 *)shadow_1;
        }
        if (v6 != 0 || v1 != NULL) {
            if (v4) {
                return 1;
            }
            if (v1 != NULL) {
                if ((uint32_t)sub_14120a150(v1) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p_lib.c", 1540, "pkey_set_type");
                    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
                    return 0;
                }
                a2 = (struct s_141228be0_0 *)shadow_1;
            }
            a1->f0x60_64 = (uint64_t)v1;
            a1->f0x4_32 = a3;
            a1->f0x0_32 = a3;
            if (v1 == NULL) {
                a1->f0x8_64 = v6;
            }
            if (v6 == 0) {
                a1->f0x0_32 = 0xffffffff;
            } else if (a3 == 0) {
                a1->f0x0_32 = *(uint32_u *)v6;
            }
            if (v2 == 0 && a2 != NULL) {
                if ((uint32_t)ENGINE_init(a2) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p_lib.c", 1574, "pkey_set_type");
                    sub_1411f1b40(6, 134, 0) /* likely */;
                    return 0;
                }
                a2 = (struct s_141228be0_0 *)shadow_1;
            }
            a1->f0x10_64 = (uint64_t)a2;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 1534, "pkey_set_type");
        sub_1411f1b40((uint32_t)(v6 + 6), 156, 0) /* likely */;
        v7 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 1483, "pkey_set_type");
        sub_1411f1b40(6, 0xc0103, 0) /* likely */;
        v7 = 0;
    }
    return v7;
}
