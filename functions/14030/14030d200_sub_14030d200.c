/* sub_14030d200 @ 0x14030d200
 * 334 bytes, 14 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030d293 sub_140300f50
 *   0x14030d309 sub_1403016d0
 *   0x14030d31e sub_140324820
 *   0x14030d32c __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14030d200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030d200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d200_0) == 132, "");

struct s_14030d200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030d200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d200_32) == 88, "");

struct s_14030d200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030d200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d200_33) == 136, "");

// 0x14030d200 sub_14030d200 (334 bytes)
// likely: that there is no result (heuristic)
void sub_14030d200(struct s_14030d200_0 *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3, v7, v8, v9;
    uint32_t v4;
    struct s_14030d200_32 *v5;
    struct s_14030d200_33 *v6;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint32_u *)local_30 = 0;
    *(uint32_u *)&local_30[4] = 0;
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
                v6 = (struct s_14030d200_33 *)v5->f0x50_64;
                if (v6 == NULL) goto continue_b9;
                while (v6 != a2) {
                    v6 = (struct s_14030d200_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b9;
                }
            }
            v7 = sub_140300f50(local_58, 1);
            v8 = local_38;
            *(ptr_u *)(((v8 != 0 ? 0 : (uint64_t)local_58) | v8) + ((int64_t)(int32_t)v7 << 3)) = v5;
        continue_b9:
            v1 = v1 + 8;
        } while (v1 != v2);
        v3 = local_38;
        v4 = *(uint32_u *)local_30;
    }
    *(uint64_u *)local_78 = (v3 != 0 ? 0 : (uint64_t)local_58) | v3;
    *(uint32_u *)&local_78[8] = v4;
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint128_u *)local_78 = *(uint128_u *)local_78;
    *(uint128_u *)local_68 = *(uint128_u *)local_68;
    sub_1403016d0(a1, local_68, local_78);
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
