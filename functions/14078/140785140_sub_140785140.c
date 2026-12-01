/* sub_140785140 @ 0x140785140
 * 518 bytes, 16 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd540
 * calls:
 *   0x140785161 __chkstk
 *   0x140785185 sub_1407889e0
 *   0x140785230 sub_140791400
 *   0x14078523a sub_14077dc20
 *   0x1407852a9 sub_1402d7bd0
 *   0x1407852ca sub_140324c10
 *   0x1407852f0 sub_14077dc20
 *   0x140785314 sub_140324820
 *   0x140785324 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140785140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041d440_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140785140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785140_2) == 16, "");

struct s_140785140_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785140_1) == 12, "");

struct s_140785140_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785140_0) == 12, "");

struct s_140785140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140785140_32) == 136, "");

// 0x140785140 sub_140785140 (518 bytes)
// likely: that there is no result (heuristic)
void sub_140785140(struct s_140785140_0 *a1, struct s_140785140_1 *a2, struct s_140785140_2 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v13, v14, v15;
    struct s_140785140_32 *v2;
    int32_t v6, v9, v10, v11, v12;
    void *v8;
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
        v2 = (struct s_140785140_32 *)local_38;
        v3 = v2->f0x80_64;
        v4 = (v3 == 0 ? (uint64_t)v2 : 0) | v3;
        v5 = (int32_t)local_30;
        v6 = a3->f0x8_32;
        if (v6 >= 1) {
            v7 = *(uint64_u *)(v4 + (v5 << 3));
            v8 = (void *)a3->f0x0_64;
            v9 = 0;
            do {
                if (*(uint64_u *)v8 == v7) goto continue_b12;
                v10 = v9 + 1;
                v8 = v8 + 8;
                v9 = v10;
            } while (v9 < v6);
        }
        v11 = v6 + 1;
        a3->f0x8_32 = v11;
        v12 = a3->f0xc_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
            a3->f0xc_32 = v13;
            v14 = a3->f0x0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a3->f0x0_64 + ((int64_t)v6 << 3)) = *(uint64_u *)(v4 + (v5 << 3));
        v5 = local_30;
    continue_b12:
        local_30 = (uint32_t)v5 + 1;
        sub_14077dc20(&local_1978);
    }
    local_48 = 0;
    v15 = local_58;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
