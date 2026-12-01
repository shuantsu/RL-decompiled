/* sub_1410a99f0 @ 0x1410a99f0
 * 643 bytes, 28 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9a39 EnterCriticalSection (import)
 *   0x1410a9aa0 sub_1410ac010
 *   0x1410a9ad1 sub_1410ac820
 *   0x1410a9ae1 (indirect)
 *   0x1410a9b18 sub_1410ac1e0
 *   0x1410a9b53 sub_1410a9960
 *   0x1410a9b81 sub_1410aca50
 *   0x1410a9bc9 sub_1410ac820
 *   0x1410a9bd6 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a9c52 LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410a99f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i8 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a99f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1040];
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_0) == 1049, "");

struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64 */

struct s_1410a99f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_32) == 24, "");

struct s_1410a99f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a99f0_33 * */
    uint64_t f0x8_64; /* struct s_1410ac820_1 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct class_3578 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_33) == 40, "");

struct s_1410a99f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_34) == 32, "");

struct s_1410aca50_1; /* likely: accessed elsewhere (types.h) */

struct s_1410a99f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1410a99f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_35) == 72, "");

struct s_1410ac820_1; /* likely: accessed elsewhere (types.h) */

struct s_1410a99f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410a99f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_36) == 24, "");

struct s_1410a99f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1410a99f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a99f0_37) == 72, "");

// 0x1410a99f0 sub_1410a99f0 (643 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a99f0(struct s_1410a99f0_0 *a1, struct class_141f24298 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v14;
    struct s_1410a99f0_32 *v4;
    uint32_t v5;
    struct s_1410a99f0_33 *v6;
    uint64_t v7, v9, v12, v13, v16, v17, v18;
    struct s_1410a99f0_37 *v8;
    struct s_1410a99f0_34 *v10;
    struct s_1410ac820_1 *v11;
    struct s_1410aca50_1 *v15;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    *(uint64_u *)a10 = 0;
    *(uint8_t *)a11 = 0;
    v1 = (void *)a1 + 24;
    local_48 = (uint64_t)v1;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a9;
    v3 = (void *)a1 + 192;
    shadow_0 = 0;
    if (a1->f0x418_8 == 0) {
        v4 = NULL;
        v5 = 0;
    } else if (a3 == -1) {
        v4 = NULL;
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_1410ac010(v3, a3, a4, a5, a6, a7, v2, &shadow_0);
        v4 = (struct s_1410a99f0_32 *)shadow_0;
    }
    if (a8 != 0) {
        if (v4 == NULL) {
            v6 = NULL;
            LeaveCriticalSection(local_48) /* likely */;
            return (uint64_t)v6;
        }
        if (v4->f0x10_64 != 0) {
            sub_1410ac820(v3, v4);
            v6 = NULL;
            LeaveCriticalSection(local_48) /* likely */;
            return (uint64_t)v6;
        }
    }
    v6 = (struct s_1410a99f0_33 *)VCALL(a1, 6)(a1, v4) /* likely */;
    if (v6 == NULL) {
        LeaveCriticalSection(local_48) /* likely */;
        return (uint64_t)v6;
    }
    v7 = shadow_0;
    if (v7 != 0) {
        v6->f0x14_32 = v6->f0x14_32 & 0xfffffff8;
        v6->f0x8_64 = v7;
        v6->f0x10_32 = v5;
        v8 = *(ptr_u *)(shadow_0 + 16);
        if (v8 != NULL) {
            v9 = v8->f0x40_64;
            if (v9 != 0) {
                v6->f0x18_64 = v9;
                v8->f0x40_64 = (uint64_t)v6;
            } else {
                v8->f0x40_64 = (uint64_t)v6;
                v6->f0x18_64 = 0;
            }
            *(uint8_t *)a11 = 1;
        }
    } else {
        sub_1410ac1e0(v3, *(uint32_u *)v2, a6, &shadow_0);
        v10 = (struct s_1410a99f0_34 *)shadow_0;
        if (v10 == NULL) {
            v11 = (struct s_1410ac820_1 *)v6->f0x8_64;
            v6->f0x8_64 = 0;
            if (v11 != NULL) {
                sub_1410ac820(v3, v11);
            }
            AK__MemoryMgr__Free(7) /* likely */;
            v6 = NULL;
            LeaveCriticalSection(local_48) /* likely */;
            return (uint64_t)v6;
        }
        v12 = shadow_3;
        v13 = sub_1410a9960(a1, a2, v10->f0x8_64, v12, v10->f0x1c_32, *(uint32_u *)v2);
        v14 = (void *)a10;
        v15 = (struct s_1410aca50_1 *)shadow_0;
        *(uint64_u *)v14 = v13;
        sub_1410aca50(v3, v15, v13, a3, v12, *(uint32_u *)v2);
        v16 = shadow_0;
        v6->f0x14_32 = v6->f0x14_32 & 0xfffffff8;
        v6->f0x8_64 = v16;
        v6->f0x10_32 = 0;
        v17 = *(uint64_u *)v14 + 64;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            v6->f0x18_64 = v18;
            *(ptr_u *)v17 = v6;
        } else {
            *(ptr_u *)v17 = v6;
            v6->f0x18_64 = 0;
        }
    }
    v6->f0x0_64 = 0;
    if (a2->f0xf8_64 != 0) {
        *(ptr_u *)a2->f0xf0_64 = v6;
    } else {
        a2->f0xf8_64 = (uint64_t)v6;
    }
    a2->f0xf0_64 = (uint64_t)v6;
    v6->f0x20_64 = (uint64_t)a2;
    LeaveCriticalSection(local_48) /* likely */;
    return (uint64_t)v6;
}
