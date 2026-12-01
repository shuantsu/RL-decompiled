/* sub_1411fb9d0 @ 0x1411fb9d0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:1534
 * contains code of (likely; no name: none is this function's alone): pkey_set_type (crypto\evp\p_lib.c:1534, in 4 functions)
 * 263 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb9e3 __chkstk
 *   0x1411fba10 sub_1411fc350
 *   0x1411fba2e ENGINE_finish
 *   0x1411fba3b ENGINE_finish
 *   0x1411fba54 sub_141209ad0
 *   0x1411fba66 ENGINE_finish
 *   0x1411fba70 sub_1411f1920
 *   0x1411fba88 sub_1411f1a40
 *   0x1411fba98 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81498 "pkey_set_type"
 * interface:
 *   signature: i32@rax sub_1411fb9d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb9d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* struct s_141228be0_0 * */
            uint64_t f0x18_64; /* struct s_141228be0_0 * */
            uint64_t f0x20_64;
            uint8_t _pad_0x28[56];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb9d0_0) == 112, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb9d0 sub_1411fb9d0 (263 bytes)
// likely: the result (heuristic)
int32_t sub_1411fb9d0(struct s_1411fb9d0_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    struct s_141228be0_0 *v2;
    uint64_t v3;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    v1 = a1 == NULL;
    if (!v1) {
        if (a1->f0x20_64 != 0 || a1->f0x68_64 != 0) {
            sub_1411fc350(a1);
        }
        if (a1->f0x0_32 != 0 && a1->f0x4_32 == 0 && a1->f0x8_64 != 0) {
            return 1;
        }
        ENGINE_finish(a1->f0x10_64);
        v2 = (struct s_141228be0_0 *)a1->f0x18_64;
        a1->f0x10_64 = 0;
        ENGINE_finish(v2);
        a1->f0x18_64 = 0;
    }
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_141209ad0(&shadow_3, a2, a3);
    }
    if (a1 == NULL) {
        ENGINE_finish(shadow_3);
    }
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 1534, "pkey_set_type");
        sub_1411f1b40((uint32_t)(v3 + 6), 156, 0) /* likely */;
        return 0;
    }
    if (v1) {
        return 1;
    }
    a1->f0x0_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x8_64 = v3;
    a1->f0x0_32 = *(uint32_u *)v3;
    a1->f0x10_64 = shadow_3;
    return 1;
}
