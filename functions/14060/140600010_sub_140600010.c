/* sub_140600010 @ 0x140600010
 * 441 bytes, 11 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060007c sub_140605eb0
 *   0x1406000c4 sub_140605eb0
 *   0x140600137 _invoke_watson (import)
 *   0x14060013e sub_1417096b8
 *   0x140600199 _invoke_watson (import)
 *   0x1406001a0 sub_1417096b8
 *   0x1406001b3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141c3c568 "CBC"
 * globals:
 *   0x141c3c8a8 g_141c3c8a8 arg
 * interface:
 *   signature: i64@rax sub_140600010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140600010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140600010_0) == 32, "");

struct s_140600010_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140600010_32) == 32, "");

struct s_140600010_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140600010_33) == 32, "");

// 0x140600010 sub_140600010 (441 bytes)
// likely: the result (heuristic)
struct s_140600010_0 *sub_140600010(struct s_140600010_0 *a1)
{
    struct s_140600010_32 *v1;
    struct s_140600010_33 *v2;
    uint64_t v3, v5;
    void *v4, *v6;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    local_60 = (uint64_t)a1;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 3;
    *(uint64_u *)&local_28[8] = 15;
    *(uint16_u *)local_38 = 0x4541;
    *(uint8_t *)&local_38[2] = 83;
    *(uint8_t *)&local_38[3] = 0;
    v1 = (struct s_140600010_32 *)sub_140605eb0(local_38, &g_141c3c8a8, 1);
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_58 = *(uint128_u *)v1;
    *(uint128_u *)local_48 = *(uint128_u *)&v1->f0x10_64;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 15;
    v1->f0x0_8 = 0;
    v2 = (struct s_140600010_33 *)sub_140605eb0(local_58, "CBC", 3);
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)v2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&v2->f0x10_64;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 15;
    v2->f0x0_8 = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 >= 16) {
        v4 = *(ptr_u *)local_58;
        if (v3 + 1 >= 4096) {
            if ((uint64_t)v4 - *(uint64_u *)(v4 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 15;
    *(uint8_t *)local_58 = 0;
    v5 = *(uint64_u *)&local_28[8];
    if (v5 < 16) {
        return a1;
    }
    v6 = *(ptr_u *)local_38;
    if (v5 + 1 >= 4096) {
        if ((uint64_t)v6 - *(uint64_u *)(v6 - 8) - 8 >= 32) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    return a1;
}
