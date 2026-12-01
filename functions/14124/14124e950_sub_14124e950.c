/* sub_14124e950 @ 0x14124e950
 * 405 bytes, 8 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e95c __chkstk
 *   0x14124e990 memset (import)
 *   0x14124e9a3 memset (import)
 *   0x14124e9c5 sub_141215590
 *   0x14124e9fe sub_141215590
 *   0x14124ea2a sub_141215300
 *   0x14124ea5f sub_141217cc0
 *   0x14124ea6d sub_141215db0
 *   0x14124ea93 sub_141215db0
 *   0x14124eac0 sub_1411ee140
 *   0x14124ead2 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f78528 "UNDEF"
 *   0x141f8ad98 "default-digest"
 *   0x141f8ada8 "mandatory-digest"
 * interface:
 *   signature: i64@rax sub_14124e950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141217cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124e950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e950_32) == 40, "");

struct s_14124e950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e950_33) == 40, "");

struct s_14124e950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e950_34) == 40, "");

// 0x14124e950 sub_14124e950 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_14124e950(struct s_141217cc0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_14124e950_32 *v1;
    struct s_14124e950_33 *v2;
    struct s_14124e950_34 *v3;
    uint64_t v4, v6, v7, v9;
    uint32_t v5;
    bool v8;
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint128_t local_170;
    uint128_t local_160;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_118[112];
    uint8_t local_a8[112];

    __chkstk();
    memset(local_a8, 0, 100) /* likely */;
    memset(local_118, 0, 100) /* likely */;
    v1 = (struct s_14124e950_32 *)sub_141215590(local_1c8, "default-digest", local_a8, 100);
    local_198 = *(uint128_u *)v1;
    local_188 = *(uint128_u *)((void *)v1 + 16);
    local_178 = v1->f0x20_64;
    v2 = (struct s_14124e950_33 *)sub_141215590(local_1c8, "mandatory-digest", local_118, 100);
    local_170 = *(uint128_u *)v2;
    local_160 = *(uint128_u *)((void *)v2 + 16);
    local_150 = v2->f0x20_64;
    v3 = (struct s_14124e950_34 *)sub_141215300(local_1c8);
    local_148 = *(uint128_u *)v3;
    local_138 = *(uint128_u *)((void *)v3 + 16);
    local_128 = v3->f0x20_64;
    v4 = sub_141217cc0(a1, a2, &local_198) /* likely */;
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    if ((uint32_t)sub_141215db0(&local_170) == 0) {
        if ((uint32_t)sub_141215db0(&local_198) == 0) {
            v5 = 0xfffffffe;
            return v5;
        }
        v6 = local_178;
        v7 = (uint64_t)local_a8;
        v5 = 1;
        v8 = (v6 == 0) | (v6 == 1);
    } else {
        v9 = local_150;
        v7 = (uint64_t)local_118;
        v5 = 2;
        v8 = (v9 == 0) | (v9 == 1);
    }
    sub_1411ee140(a3, v8 ? (uint64_t)"UNDEF" : v7, a4);
    return v5;
}
