/* sub_14122b010 @ 0x14122b010
 * 563 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b02d __chkstk
 *   0x14122b078 memset (import)
 *   0x14122b08d memset (import)
 *   0x14122b0b1 strncpy_s (import)
 *   0x14122b0cd ordinal_52 (import)
 *   0x14122b111 sub_14122b250
 *   0x14122b147 strncpy_s (import)
 *   0x14122b1c1 sub_14122b300
 *   0x14122b1e3 ordinal_111 (import)
 *   0x14122b21d __security_check_cookie
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14122b010(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i16 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122b010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b010_32) == 32, "");

struct s_14122b010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b010_33) == 32, "");

// 0x14122b010 sub_14122b010 (563 bytes)
// likely: the result (heuristic)
int32_t sub_14122b010(void *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v8, *v9, *v10;
    uint64_t v2, v3, v12, v13, v14, v15, v18;
    uint32_t v4, v6, v7;
    struct s_14122b010_32 *v5;
    struct s_14122b010_33 *v11;
    uint8_t v16, v17;
    uint16_t local_878;
    uint32_t local_874;
    uint32_t local_870;
    uint64_t local_868;
    uint8_t local_858[1040];
    uint8_t local_448[1040];

    __chkstk();
    v1 = (void *)a6;
    local_874 = a3;
    local_870 = a2;
    local_868 = (uint64_t)a1;
    local_878 = a4;
    memset(local_858, 0, 1025) /* likely */;
    memset(local_448, 0, 1025) /* likely */;
    strncpy_s(local_858, 1025, a1, 1024) /* likely */;
    v2 = (uint64_t)local_448;
    v3 = (uint64_t)local_858;
    v4 = 0;
    for (;;) {
        *(uint64_u *)v1 = 0;
        *(uint8_t *)v2 = 0;
        v5 = (struct s_14122b010_32 *)((fn_t)*(uint64_u *)&g_141a4bea8)(a1) /* likely */;
        if (v5 == NULL) {
            v6 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
            if (v6 != 0x2af9) {
                if (v6 == 0x2afa) {
                    v7 = 0x2afa;
                    break;
                }
                if (v6 == 0x2afb) {
                    return 0x2afb;
                }
            }
            return 0x2af9;
        }
        if (v5->f0x10_16 == 2 && v5->f0x12_16 == 4) {
            v8 = (void *)v5->f0x18_64;
            v9 = *(ptr_u *)v8;
            v10 = v1;
            while (v9 != NULL) {
                v11 = (struct s_14122b010_33 *)sub_14122b250(local_870, local_874, local_878, *(uint32_u *)v9);
                *(ptr_u *)v10 = v11;
                if (v11 == NULL) {
                    return 8;
                }
                v8 = v8 + 8;
                v9 = *(ptr_u *)v8;
                v10 = (void *)v11 + 40;
            }
            a1 = (void *)local_868;
        }
        strncpy_s(v2, 1025, v5->f0x0_64, 1024) /* likely */;
        if (*(uint64_u *)v1 != 0) {
            if (a5 == 0) {
                v7 = 0;
                break;
            }
            v12 = sub_14122b300(v2);
            *(uint64_u *)(*(uint64_u *)v1 + 24) = v12;
            v7 = *(uint64_u *)(*(uint64_u *)v1 + 24) == 0 ? (uint32_t)8 : 0;
            break;
        }
        v13 = 0xffffffffffffffff;
        for (;;) {
            v14 = v13 + 1;
            if (*(uint8_t *)(v2 + v14) != 0) {
                v13 = v14;
            } else {
                break;
            }
        }
        if (v13 == -1) {
            return 0x2afb;
        }
        v15 = v3;
        do {
            v16 = *(uint8_t *)v15;
            v17 = *(uint8_t *)(v15 + (v2 - v3));
            if (v16 != v17) break;
            v15 = v15 + 1;
        } while (v17 != 0);
        if (v16 != v17) {
            if (v4 != 15) goto continue_14122b1a9;
        }
        return 0x2afb;
    continue_14122b1a9:
        v4 = v4 + 1;
        v18 = v3;
        v3 = v2;
        v2 = v18;
    }
    return v7;
}
