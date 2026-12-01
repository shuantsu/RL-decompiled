/* sub_141703ef0 @ 0x141703ef0
 * 514 bytes, 16 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141703f26 sub_1416e9160
 *   0x141703f9f sub_1416e9160
 *   0x141703fc1 sub_1416f69d0
 *   0x14170401e sub_1416f69d0
 *   0x141704058 sub_1416e9160
 *   0x1417040bd sub_1416e9160
 *   0x1417040de __security_check_cookie
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142020cec "%s\n"
 *   0x1420673e0 "TTL: %u seconds\n"
 *   0x1420673f8 "DOH A: %u.%u.%u.%u\n"
 *   0x142067410 "DOH AAAA: "
 *   0x142067420 "%s%02x%02x"
 *   0x142067430 "CNAME: %s\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142022c38 g_142022c38 addr
 * interface:
 *   signature: void sub_141703ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_141703ef0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[480];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703ef0_1) == 492, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x141703ef0 sub_141703ef0 (514 bytes)
// likely: that there is no result (heuristic)
void sub_141703ef0(struct s_1416e9160_0 *a1, struct s_141703ef0_1 *a2)
{
    uint64_t v1, v5, v8, v9, v10, v11;
    void *v2, *v13;
    int32_t v3, v12, v14, v15;
    uint32_t v4, v7;
    int64_t v6;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[10];
    uint8_t local_be[118];

    v1 = a2->f0x0_32;
    local_d8 = (uint64_t)a1;
    sub_1416e9160(a1, "TTL: %u seconds\n", v1) /* likely */;
    local_e8 = 0;
    if ((int32_t)a2->f0x4_32 >= 1) {
        local_e0 = 0xfffffffffffffff2 - (uint64_t)a2;
        v2 = (void *)a2 + 14;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 - 6);
            if (v4 != 1) {
                if (v4 != 28) goto continue_b10;
                sub_1416f69d0(local_c8, v4 + 100, "DOH AAAA: ") /* likely */;
                v5 = local_e0 + (uint64_t)v2 + (uint64_t)a2;
                v6 = 0;
                v7 = 0;
                v8 = 118;
                v9 = (uint64_t)local_be;
                do {
                    sub_1416f69d0(v9, v8, "%s%02x%02x", v7 != 0 ? (uint64_t)&g_142022c38 : (uint64_t)&g_141f45ceb, *(uint8_t *)(v2 + v6 - 2), *(uint8_t *)(v5 + v6 + 13)) /* likely */;
                    v10 = 0xffffffffffffffff;
                    do {
                        v10 = v10 + 1;
                        v11 = v9 + v10;
                    } while (*(uint8_t *)v11 != 0);
                    v6 = v6 + 2;
                    v7 = v7 + 2;
                    v8 = v8 - v10;
                    v9 = v11;
                } while (v6 < 16);
                a1 = (struct s_1416e9160_0 *)local_d8;
                sub_1416e9160(a1, "%s\n", local_c8) /* likely */;
                v3 = local_e8;
            } else {
                sub_1416e9160(a1, "DOH A: %u.%u.%u.%u\n", *(uint8_t *)(v2 - 2), *(uint8_t *)(v2 - 1), *(uint8_t *)v2, *(uint8_t *)(v2 + 1)) /* likely */;
            }
        continue_b10:
            v12 = v3 + 1;
            local_e8 = v12;
            v2 = v2 + 20;
            v3 = v12;
        } while (v3 < (int32_t)a2->f0x4_32);
    }
    if ((int32_t)a2->f0x1e8_32 >= 1) {
        v13 = (void *)a2 + 504;
        v14 = 0;
        do {
            sub_1416e9160(a1, "CNAME: %s\n", *(uint64_u *)v13) /* likely */;
            v15 = v14 + 1;
            v13 = v13 + 24;
            v14 = v15;
        } while (v14 < (int32_t)a2->f0x1e8_32);
    }
    return;
}
