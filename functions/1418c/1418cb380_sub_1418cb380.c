/* sub_1418cb380 @ 0x1418cb380
 * 595 bytes, 23 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cb3ca (indirect)
 *   0x1418cb419 sub_141753c30
 *   0x1418cb447 sub_141753d10
 *   0x1418cb470 sub_1418d1030
 *   0x1418cb489 sub_14180e630
 *   0x1418cb4c8 (indirect)
 *   0x1418cb4f7 __chkstk
 *   0x1418cb51a sub_14180e650
 *   0x1418cb54d sub_141753d10
 *   0x1418cb56c sub_14180e6c0
 *   0x1418cb57f sub_1418d1030
 *   0x1418cb5aa (indirect)
 *   0x1418cb5b4 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418cb380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418cb380_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418cb380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[48];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb380_0) == 240, "");

struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1418cb380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4627 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb380_32) == 32, "");

struct s_14180e650_0; /* likely: accessed elsewhere (types.h) */

struct s_14180e6c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418cb380 sub_1418cb380 (595 bytes)
// likely: that there is no result (heuristic)
void sub_1418cb380(struct s_1418cb380_0 *a1, struct class_142082ee0 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v5, *v6, *v14, *v18, *v20, *v21;
    struct s_1418cb380_32 *v2;
    uint64_t v3, v4, v7, v8, v10, v11, v12, v13, v16, v17, v19;
    bool v9;
    struct s_14180e650_0 *v15;
    uint8_t local_78[32];
    uint8_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_40 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_1418cb380_32 *)VCALL(v1, 2)(v1, 32, 113) /* likely */;
    local_50 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_64 = (uint64_t)a2;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
    }
    a2->f0xc0_64 = (uint64_t)v2;
    v3 = a1->f0xa8_64;
    if (a1->f0xb0_64 <= v3) {
        sub_141753c30((void *)a1 + 160, (uint32_t)(((int64_t)(v3 - a1->f0xa0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0xa8_64 = v2;
    a1->f0xa8_64 = a1->f0xa8_64 + 8;
    v4 = v2->f0x10_64;
    if (v2->f0x18_64 <= v4) {
        sub_141753d10((void *)v2 + 8, (uint32_t)(((int64_t)(v4 - v2->f0x8_64) >> 4 << 1) + 2));
    }
    *(uint128_u *)v2->f0x10_64 = 0;
    v2->f0x10_64 = v2->f0x10_64 + 16;
    v5 = (void *)(v2->f0x10_64 - 16);
    *(uint64_u *)v5 = a1->f0x30_64;
    sub_1418d1030(a1, a2, v5);
    v6 = (void *)(a1->f0xe8_64 + 376);
    local_48 = (uint64_t)v6;
    v7 = sub_14180e630(v6);
    v8 = (uint32_t)v7;
    v9 = (uint32_t)v7 == 0;
    if (v9) {
        return;
    }
    v10 = *(uint32_u *)&g_1423ab978;
    local_58 = 0;
    if (v8 << 4 <= v10) {
        v11 = v8 << 3;
        v12 = v11 + 15;
        if (v12 <= v11) {
            v12 = 0xffffffffffffff0;
        }
        __chkstk();
        v13 = (uint64_t)local_78 - (v12 & 0xfffffffffffffff0) + 32;
    } else {
        v14 = *(ptr_u *)&g_1425578d0;
        v13 = VCALL(v14, 2)(v14, v8 << 3, 1) /* likely */;
        local_58 = 1;
    }
    v15 = (struct s_14180e650_0 *)local_48;
    local_50 = v13;
    local_54 = 0;
    sub_14180e650(v15, v13, (uint32_t)v7, &local_54);
    if (!v9) {
        do {
            v16 = v2->f0x10_64;
            if (v2->f0x18_64 <= v16) {
                sub_141753d10((void *)v2 + 8, (uint32_t)(((int64_t)(v16 - v2->f0x8_64) >> 4 << 1) + 2));
            }
            v17 = local_48;
            *(uint128_u *)v2->f0x10_64 = 0;
            v2->f0x10_64 = v2->f0x10_64 + 16;
            v18 = (void *)v2->f0x10_64;
            v19 = sub_14180e6c0(v17, *(uint64_u *)v13);
            v20 = v18 - 16;
            *(uint64_u *)v20 = v19;
            sub_1418d1030(__noarg, a2, v20);
            v13 = v13 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
        v13 = local_50;
    }
    if (local_58 != 0 && v13 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v13) /* likely */;
    }
    return;
}
