/* sub_141320b40 @ 0x141320b40
 * source (likely, from 1 reporter call): providers\implementations\exchange\ecdh_exch.c:310
 * 646 bytes, 30 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320b58 __chkstk
 *   0x141320b7e memset (import)
 *   0x141320ba7 sub_141215d50
 *   0x141320bb9 sub_141215650
 *   0x141320be3 sub_141215d50
 *   0x141320c04 sub_141215c30
 *   0x141320c59 sub_141215d50
 *   0x141320c74 memset (import)
 *   0x141320c90 sub_141215c30
 *   0x141320cac sub_141215d50
 *   0x141320cc4 sub_141215c30
 *   0x141320cd1 sub_1411f87a0
 *   0x141320ce1 sub_1411f8750
 *   0x141320cf0 sub_14028edf0
 *   0x141320cfd sub_1411f87a0
 *   0x141320d0f __security_check_cookie
 *   0x141320d3c sub_141215d50
 *   0x141320d4e sub_141215960
 *   0x141320d6a sub_141215d50
 *   0x141320d88 sub_1412158d0
 *   0x141320da6 sub_1411e1720
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80770 "X963KDF"
 *   0x141f85678 "kdf-outlen"
 *   0x141f85688 "kdf-ukm"
 *   0x141f8cad8 "kdf-type"
 *   0x141f8cae8 "kdf-digest"
 *   0x141f8cc18 "ecdh-cofactor-mode"
 *   0x141ff2818 "kdf-digest-props"
 *   0x141ff2fa0 "providers\\implementations\\exchange\\ecdh_exch.c"
 * interface:
 *   signature: i32@rax sub_141320b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141320570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141320b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320b40_0) == 64, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

// 0x141320b40 sub_141320b40 (646 bytes)
// likely: the result (heuristic)
int32_t sub_141320b40(struct s_141320b40_0 *a1, void *a2)
{
    struct s_141215670_0 *v1;
    uint32_t v2;
    struct s_141215c30_0 *v3;
    uint64_t v4;
    struct s_141215c30_0 *v5;
    struct s_141215c30_0 *v6;
    struct s_141215ab0_0 *v7;
    struct s_141216690_0 *v8;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8;
    uint8_t local_78[80];

    __chkstk();
    memset(&local_c8, 0, 80) /* likely */;
    local_e0 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215670_0 *)sub_141215d50(a2, "ecdh-cofactor-mode");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215650(v1, local_e8) == 0) {
            return 0;
        }
        v2 = *(uint32_u *)local_e8;
        if (v2 + 1 > 2) {
            return 0;
        }
        a1->f0x18_32 = v2;
    }
    v3 = (struct s_141215c30_0 *)sub_141215d50(a2, "kdf-type");
    if (v3 != NULL) {
        local_e0 = (uint64_t)&local_c8;
        if ((uint32_t)sub_141215c30(v3, &local_e0, 80) == 0) {
            return 0;
        }
        if (local_c8 != 0) {
            v4 = 0;
            do {
                if (*(uint8_t *)((void *)&local_c8 + v4) != *(uint8_t *)("X963KDF" + v4)) {
                    return 0;
                }
                v4 = v4 + 1;
            } while (v4 != 8);
            a1->f0x1c_32 = 1;
        } else {
            a1->f0x1c_32 = 0;
        }
    }
    v5 = (struct s_141215c30_0 *)sub_141215d50(a2, "kdf-digest");
    if (v5 != NULL) {
        memset(local_78, 0, 80) /* likely */;
        local_e0 = (uint64_t)&local_c8;
        if ((uint32_t)sub_141215c30(v5, &local_e0, 80) == 0) {
            return 0;
        }
        local_e0 = (uint64_t)local_78;
        v6 = (struct s_141215c30_0 *)sub_141215d50(a2, "kdf-digest-props");
        if (v6 != NULL) {
            if ((uint32_t)sub_141215c30(v6, &local_e0, 80) == 0) {
                return 0;
            }
        }
        sub_1411f87a0(a1->f0x20_64);
        a1->f0x20_64 = sub_1411f8750(a1->f0x0_64, &local_c8, local_78);
        if ((uint32_t)sub_14028edf0() == 0) {
            sub_1411f87a0(a1->f0x20_64);
            a1->f0x20_64 = 0;
            return 0;
        }
        if (a1->f0x20_64 == 0) {
            return 0;
        }
    }
    v7 = (struct s_141215ab0_0 *)sub_141215d50(a2, "kdf-outlen");
    if (v7 != NULL) {
        if ((uint32_t)sub_141215960(v7, local_e8) == 0) {
            return 0;
        }
        a1->f0x38_64 = *(uint64_u *)local_e8;
    }
    v8 = (struct s_141216690_0 *)sub_141215d50(a2, "kdf-ukm");
    if (v8 != NULL) {
        *(uint64_u *)local_e8 = 0;
        if ((uint32_t)sub_1412158d0(v8, local_e8, 0, &local_d8) == 0) {
            return 0;
        }
        sub_1411e1720();
        a1->f0x28_64 = *(uint64_u *)local_e8;
        a1->f0x30_64 = local_d8;
    }
    return 1;
}
