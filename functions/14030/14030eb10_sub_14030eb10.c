/* sub_14030eb10 @ 0x14030eb10
 * 333 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030eb9d sub_140300f50
 *   0x14030ec1e sub_1403016d0
 *   0x14030ec33 sub_140324820
 *   0x14030ec41 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14030eb10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030eb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030eb10_0) == 132, "");

struct s_14030eb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030eb10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030eb10_32) == 88, "");

struct s_14030eb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030eb10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030eb10_33) == 136, "");

// 0x14030eb10 sub_14030eb10 (333 bytes)
// likely: that there is no result (heuristic)
void sub_14030eb10(struct s_14030eb10_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3, v7, v8, v9;
    uint32_t v4;
    struct s_14030eb10_32 *v5;
    struct s_14030eb10_33 *v6;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_48 = 0;
    *(uint32_u *)local_40 = 0;
    *(uint32_u *)&local_40[4] = 0;
    v1 = (void *)a1->f0x78_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
    if (v1 == v2) {
        v3 = 0;
        v4 = 0;
    } else {
        do {
            v5 = *(ptr_u *)v1;
            if (v5 == NULL) goto continue_b9;
            if (a2 != NULL) {
                v6 = (struct s_14030eb10_33 *)v5->f0x50_64;
                if (v6 == NULL) goto continue_b9;
                while (v6 != a2) {
                    v6 = (struct s_14030eb10_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b9;
                }
            }
            v7 = sub_140300f50(local_68, 1);
            v8 = local_48;
            *(ptr_u *)(((v8 != 0 ? 0 : (uint64_t)local_68) | v8) + ((int64_t)(int32_t)v7 << 3)) = v5;
        continue_b9:
            v1 = v1 + 8;
        } while (v1 != v2);
        v3 = local_48;
        v4 = *(uint32_u *)local_40;
    }
    *(uint64_u *)local_88 = (v3 != 0 ? 0 : (uint64_t)local_68) | v3;
    *(uint32_u *)&local_88[8] = v4;
    *(ptr_u *)local_78 = &shadow_2;
    *(uint32_u *)&local_78[8] = 1;
    *(uint128_u *)local_88 = *(uint128_u *)local_88;
    *(uint128_u *)local_78 = *(uint128_u *)local_78;
    sub_1403016d0(a1, local_78, local_88);
    *(uint64_u *)local_40 = 0;
    v9 = local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
