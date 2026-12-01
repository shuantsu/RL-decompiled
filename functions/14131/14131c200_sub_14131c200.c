/* sub_14131c200 @ 0x14131c200
 * source (likely, from 1 reporter call): providers\implementations\keymgmt\ecx_kmgmt.c:758
 * contains code of (likely; no name: none is this function's alone): ecx_validate (providers\implementations\keymgmt\ecx_kmgmt.c:758)
 * 366 bytes, 29 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131c219 __chkstk
 *   0x14131c247 sub_14028edf0
 *   0x14131c266 sub_1411f1920
 *   0x14131c27e sub_1411f1a40
 *   0x14131c28e sub_1411f1b40
 *   0x14131c2ea sub_1412b3220
 *   0x14131c2ff __security_check_cookie
 *   0x14131c32e sub_1412ae7c0
 *   0x14131c33e sub_1412b5650
 *   0x14131c34e sub_1412aeea0
 *   0x14131c360 sub_14000b770
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141feff68 "providers\\implementations\\keymgmt\\ecx_kmgmt.c"
 *   0x141feffb8 "ecx_validate"
 * interface:
 *   signature: i32@rax sub_14131c200(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131c200_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14131c200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64; /* struct s_1412b5650_1 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c200_0) == 96, "");

struct s_1412b5650_1; /* likely: accessed elsewhere (types.h) */

// 0x14131c200 sub_14131c200 (366 bytes)
// likely: the result (heuristic)
int32_t sub_14131c200(struct s_14131c200_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    bool v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_68[64];

    __chkstk();
    v1 = a4 == a1->f0x58_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v2 = a2 & 3;
    if (v2 == 0) {
        return 1;
    }
    if (v1) {
        if (((uint8_t)a2 & 2) == 0) {
            v3 = v1;
        } else {
            v3 = (uint32_t)a1->f0x10_8 & 1;
        }
        if (((uint8_t)a2 & 1) != 0) {
            if (v3 == 0 || a1->f0x50_64 == 0) {
                v3 = 0;
            } else {
                v3 = 1;
            }
        }
        if (v2 != 3) {
            return v3;
        }
        if (v3 == 0) {
            return v3;
        }
        if (a3 == 0) {
            sub_1412aeea0(local_68, a1->f0x50_64);
        } else if (a3 == 1) {
            sub_1412b5650(local_68, a1->f0x50_64);
        } else {
            if (a3 == 2) {
                v4 = sub_1412ae7c0(a1->f0x0_64, local_68, a1->f0x50_64, a1->f0x8_64);
            } else {
                if (a3 != 3) {
                    v3 = 0;
                    return v3;
                }
                v4 = sub_1412b3220(a1->f0x0_64, local_68, a1->f0x50_64, a1->f0x8_64);
            }
            if ((uint32_t)v4 == 0) {
                v3 = 0;
                return v3;
            }
        }
        v5 = sub_14000b770((void *)a1 + 20, local_68, a1->f0x58_64);
        if ((uint32_t)v5 == 0) {
            v3 = v5 + 1;
            return v3;
        }
        v3 = 0;
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\keymgmt\\ecx_kmgmt.c", 758, "ecx_validate");
    sub_1411f1b40(57, 173, 0) /* likely */;
    return 0;
}
