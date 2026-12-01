/* sub_1410baff0 @ 0x1410baff0
 * 532 bytes, 18 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bb067 __chkstk
 *   0x1410bb087 __chkstk
 *   0x1410bb0d0 sub_1410bb580
 *   0x1410bb110 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410bb1aa sub_1410bbd30
 *   0x1410bb1db void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410baff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410baff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410baff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410baff0_0) == 28, "");

struct s_1410baff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410baff0_32) == 12, "");

// 0x1410baff0 sub_1410baff0 (532 bytes)
// likely: the result (heuristic)
int32_t sub_1410baff0(struct s_1410baff0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v16, v17, v18, v19, v21, v24, v30, v32;
    struct s_1410baff0_32 *v2;
    int32_t v3, v23, v26, v31;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v20, v22, v25, v27;
    uint16_t v9;
    int64_t v28;
    void *v29;
    uint8_t local_98[96];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = a7;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v2 = (struct s_1410baff0_32 *)a5;
    v3 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    shadow_0 = 0;
    a1->f0x18_16 = v3 - 1;
    v4 = (int64_t)(int32_t)((uint32_t)v3 + ((uint64_t)v2->f0xa_16 << 1)) << 2;
    v5 = v4 + 7;
    if (v5 <= v4 - 8) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_98 - (v5 & 0xfffffffffffffff0);
    v7 = (int64_t)v3 + 15;
    v8 = v6 + 96;
    if (v7 <= (uint64_t)v3) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = v2->f0x8_16;
    v10 = v6 - (v7 & 0xfffffffffffffff0);
    *(ptr_u *)(v10 + 80) = &a7;
    v11 = v10 + 96;
    *(uint64_u *)(v10 + 72) = v11;
    local_38 = v11;
    *(ptr_u *)(v10 + 64) = &shadow_0;
    *(uint32_u *)(v10 + 56) = v1;
    v12 = v10 + 48;
    *(ptr_u *)v12 = v2;
    v13 = v10 + 40;
    *(uint64_u *)v13 = a4;
    v14 = v10 + 32;
    *(ptr_u *)v14 = a1;
    v15 = sub_1410bb580(a2, v9, v8, a3, a1, a4, v2, v1, &shadow_0, v11, &a7);
    v16 = a7;
    v17 = v3 * 3;
    v18 = v2->f0xa_16 - shadow_0;
    shadow_0 = v18;
    a1->f0x1b_8 = v16;
    v19 = (v16 - 1) * v18 + v17 + ((uint32_t)v15 - v3);
    v20 = AK__MemoryMgr__Malloc(5, (uint8_t)v16 != 2 ? v19 : v19 + v18) /* likely */;
    local_30 = v20;
    a1->f0x0_64 = v20;
    if (v20 != 0) {
        *(uint32_u *)&a5 = v17;
        a1->f0x8_64 = v20 + ((int64_t)v3 << 1);
        if (v3 < 1) {
            v21 = 0;
            return v21;
        }
        v21 = 0;
        v22 = 0;
        v23 = v17;
        v24 = 0;
        while (v21 == 0) {
            *(uint8_t *)(v22 + a1->f0x8_64) = *(uint8_t *)(local_38 + v22);
            v25 = v8 + (v22 << 2);
            v26 = *(uint32_u *)v25;
            if (v26 > -1) {
                *(uint16_u *)(v20 + (v22 << 1)) = (uint16_t)((uint32_t)(v23 - (v23 >> 31)) >> 1);
                v27 = a6;
                v28 = *(uint32_u *)v25;
                v29 = (void *)a1->f0x0_64;
                *(uint64_u *)v12 = v27;
                *(ptr_u *)v13 = &shadow_0;
                v30 = a7;
                *(uint32_u *)v14 = v30;
                v21 = (uint32_t)sub_1410bbd30(v29, &a5, v8, v28, v30, &shadow_0, v27);
                v20 = local_30;
                v23 = a5;
            } else {
                *(uint16_u *)(v20 + (v22 << 1)) = (uint16_t)v26 | 0x8000;
            }
            v31 = v24 + 1;
            if (v31 >= v3) {
                if (v21 != 0) break;
                return v21;
            }
            v22 = v22 + 1;
            v24 = v31;
        }
        if (a1->f0x0_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            a1->f0x0_64 = 0;
        }
        v32 = v21;
    } else {
        v32 = 2;
    }
    return v32;
}
