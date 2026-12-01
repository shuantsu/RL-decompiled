/* sub_140f7cf10 @ 0x140f7cf10
 * 375 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7cf4b char const* std::_Yarn<char>::c_str(void) const (import)
 *   0x140f7cf68 strlen (import)
 *   0x140f7cf78 sub_1403c57e0
 *   0x140f7d007 sub_1417096b8
 *   0x140f7d053 _invoke_watson (import)
 *   0x140f7d05a sub_1417096b8
 *   0x140f7d06d __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f7cf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f7cf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7cf10_0) == 16, "");

// 0x140f7cf10 sub_140f7cf10 (375 bytes)
// likely: the result (heuristic)
void *sub_140f7cf10(struct s_140f7cf10_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v7, v9, v11;
    uint32_t v3, v4;
    uint128_t v6, v8;
    void *v10, *v12;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a1->f0x8_64;
    local_40 = (uint64_t)a2;
    if (v1 == 0) {
        *(uint128_u *)local_60 = 0;
        *(uint8_t *)local_60 = 0;
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 15;
        v2 = (uint64_t)local_60;
        v3 = 2;
        v4 = 0;
    } else {
        v5 = std__Yarn_char__c_str(v1 + 40) /* likely */;
        *(uint128_u *)local_38 = 0;
        *(uint128_u *)local_28 = 0;
        sub_1403c57e0(local_38, v5, strlen(v5, 0.0) /* likely */);
        v2 = (uint64_t)local_38;
        v3 = 0;
        v4 = 1;
    }
    v6 = *(uint128_u *)v2;
    v7 = v2 + 16;
    v8 = *(uint128_u *)v7;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)(v2 + 24) = 15;
    *(uint8_t *)v2 = 0;
    *(uint128_u *)a2 = v6;
    *(uint128_u *)(a2 + 16) = v8;
    if (v3 != 0) {
        v9 = *(uint64_u *)&local_50[8];
        if (v9 >= 16) {
            v10 = *(ptr_u *)local_60;
            if (v9 + 1 >= 4096) {
                if ((uint64_t)v10 - *(uint64_u *)(v10 - 8) - 8 > 31) goto L_b12;
            }
            sub_14038f780();
        }
    }
    if (v4 == 0) {
        return a2;
    }
    v11 = *(uint64_u *)&local_28[8];
    if (v11 < 16) {
        return a2;
    }
    v12 = *(ptr_u *)local_38;
    if (v11 + 1 < 4096) {
        sub_14038f780();
        return a2;
    }
    if ((uint64_t)v12 - *(uint64_u *)(v12 - 8) - 8 < 32) {
        sub_14038f780();
        return a2;
    }
L_b12:
    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
    __trap("bp");
}
