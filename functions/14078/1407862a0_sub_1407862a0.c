/* sub_1407862a0 @ 0x1407862a0
 * 493 bytes, 13 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407862bb __chkstk
 *   0x1407862df sub_1407889e0
 *   0x14078638a sub_140791400
 *   0x140786394 sub_14077dc20
 *   0x1407863e1 sub_1403ae8f0
 *   0x140786401 sub_1402d7bd0
 *   0x140786422 sub_140324c10
 *   0x14078643c sub_14077dc20
 *   0x140786460 sub_140324820
 *   0x140786470 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1407862a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407862a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407862a0_2) == 16, "");

struct s_1407862a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407862a0_1) == 12, "");

struct s_1407862a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407862a0_0) == 12, "");

struct s_1407862a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407862a0_32) == 136, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407862a0 sub_1407862a0 (493 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1407862a0(struct s_1407862a0_0 *a1, struct s_1407862a0_1 *a2, struct s_1407862a0_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v8, v9, v10;
    struct s_1407862a0_32 *v2;
    struct s_1403ae8f0_0 *v4;
    int32_t v5, v6, v7;
    uint32_t local_1978;
    uint32_t local_1974;
    uint32_t local_1970;
    uint32_t local_196c;
    uint32_t local_1968;
    uint32_t local_1964;
    uint32_t local_1960;
    uint32_t local_195c;
    uint64_t local_1958;
    uint128_t local_1948;
    uint128_t local_1938;
    uint128_t local_1928;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_38;
    uint32_t local_30;

    __chkstk();
    v1 = sub_1407889e0(0);
    if (v1 == 0) {
        return;
    }
    local_1978 = a1->f0x0_32;
    local_1974 = a1->f0x4_32;
    local_1970 = a1->f0x8_32;
    local_196c = 0;
    local_1968 = a2->f0x0_32;
    local_1964 = a2->f0x4_32;
    local_1960 = a2->f0x8_32;
    local_195c = 0;
    local_1958 = v1;
    local_1948 = *(uint128_u *)(v1 + 224);
    local_1938 = *(uint128_u *)(v1 + 240);
    local_1928 = *(uint128_u *)(v1 + 256);
    local_58 = 0;
    local_48 = 0;
    local_38 = v1;
    local_30 = 0;
    sub_140791400(&local_1978);
    sub_14077dc20(&local_1978);
    while (local_1958 != 0) {
        v2 = (struct s_1407862a0_32 *)local_38;
        v3 = v2->f0x80_64;
        v4 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v3 != 0)) & (uint64_t)v2) | v3) + ((int64_t)(int32_t)local_30 << 3));
        if ((uint32_t)sub_1403ae8f0(v4) == 0) goto continue_140786431;
        v5 = a3->f0x8_32;
        v6 = v5 + 1;
        a3->f0x8_32 = v6;
        v7 = a3->f0xc_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            a3->f0xc_32 = v8;
            v9 = a3->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a3->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v5 << 3)) = v4;
    continue_140786431:
        local_30 = local_30 + 1;
        sub_14077dc20(&local_1978);
    }
    local_48 = 0;
    v10 = local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
