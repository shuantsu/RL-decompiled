/* sub_1418a7990 @ 0x1418a7990
 * 857 bytes, 25 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a000e0, unwind sub_141a000ec
 * calls:
 *   0x1418a79dc TlsGetValue (import)
 *   0x1418a79ea sub_14180d7e0
 *   0x1418a79f7 sub_1417dbf90
 *   0x1418a7a0d sub_1417c06e0
 *   0x1418a7a1e sub_1418625c0
 *   0x1418a7a60 sub_1418ab6b0
 *   0x1418a7a79 sub_141753c30
 *   0x1418a7a9e sub_1418ab450
 *   0x1418a7acb sub_1418aaf10
 *   0x1418a7b21 TlsGetValue (import)
 *   0x1418a7b2f sub_14180d7e0
 *   0x1418a7b3c sub_1417dbf90
 *   0x1418a7b52 sub_1417c06e0
 *   0x1418a7b5f (indirect)
 *   0x1418a7b95 (indirect)
 *   0x1418a7bd1 (indirect)
 *   0x1418a7bdc TlsGetValue (import)
 *   0x1418a7bea sub_14180d7e0
 *   0x1418a7bf7 sub_1417d9950
 *   0x1418a7c0d sub_1417c07d0
 *   0x1418a7c1a TlsGetValue (import)
 *   0x1418a7c2b sub_14180d7e0
 *   0x1418a7c76 QueryPerformanceCounter (import)
 *   0x1418a7cc6 sub_1417c07d0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418a7990(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7990_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a7990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a7990_32 * */
    uint8_t _pad_0x80[9];
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[2];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1760];
    uint32_t f0x770_32;
    uint32_t f0x774_32;
    uint64_t f0x778_64;
    uint64_t f0x780_64;
    uint8_t _pad_0x788[8];
    uint64_t f0x790_64;
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7990_0) == 1952, "");

struct s_1418a7990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1296];
    uint64_t f0x518_64; /* struct s_1418a7990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7990_32) == 1312, "");

struct s_1418a7990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a7990_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7990_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7990_34) == 84, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1418a7990_36 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7990_35) == 116, "");

struct s_1418a7990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2296];
    uint64_t f0x8f8_64;
    uint8_t _pad_0x900[4];
    uint32_t f0x904_32;
    uint64_t f0x908_64;
    uint8_t _pad_0x910[16];
    uint64_t f0x920_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7990_36) == 2344, "");

// 0x1418a7990 sub_1418a7990 (857 bytes)
// likely: that there is no result (heuristic)
void sub_1418a7990(struct s_1418a7990_0 *a1)
{
    struct s_1418a7990_33 *v1, *v9;
    struct s_1417dbf90_0 *v2;
    uint32_t v3, v4, v6, v8, v19;
    uint64_t v5, v7, v12, v13, v14, v21;
    struct s_1417dbf90_0 *v10;
    struct s_1418a7990_32 *v11, *v15;
    void *v16;
    struct s_1417d9950_0 *v17;
    struct s_1418a7990_35 *v18;
    struct s_1418a7990_36 *v20;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_78 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1->f0x78_64 + 1304);
    local_70 = 41;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 41);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 82), 0);
    sub_1418625c0(a1->f0x8c_32, &local_40) /* likely */;
    a1->f0x770_32 = local_38;
    v3 = local_28;
    a1->f0x774_32 = v3;
    if (a1->f0x89_8 == 0) {
        v4 = v3;
    } else {
        a1->f0x780_64 = a1->f0x778_64;
        sub_1418ab6b0((void *)a1 + 1912, a1->f0x770_32 + a1->f0x774_32);
        a1->f0x798_64 = a1->f0x790_64;
        sub_141753c30((void *)a1 + 1936, a1->f0x770_32);
        v4 = local_28;
    }
    if (v4 != 0) {
        v5 = 0;
        do {
            sub_1418ab450(a1, *(uint32_u *)(local_30 + (v5 << 2)));
            v6 = (uint32_t)v5 + 1;
            v5 = v6;
        } while (v6 < local_28);
    }
    if (local_38 != 0) {
        v7 = 0;
        do {
            sub_1418aaf10(a1, *(uint32_u *)(local_40 + (v7 << 2)), __noarg, __noarg);
            v8 = (uint32_t)v7 + 1;
            v7 = v8;
        } while (v8 < local_38);
    }
    if (a1->f0x89_8 != 0 && a1->f0x770_32 + a1->f0x774_32 != 0) {
        v9 = *(ptr_u *)(a1->f0x78_64 + 1304);
        local_58 = 40;
        local_50 = (uint64_t)v9;
        local_48 = 0;
        v10 = (struct s_1417dbf90_0 *)TlsGetValue(v9->f0x80_32) /* likely */;
        if (v10 == NULL) {
            v10 = (struct s_1417dbf90_0 *)sub_14180d7e0(v9, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v10, 40);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v9->f0x0_64 + 80), 0);
        v11 = (struct s_1418a7990_32 *)a1->f0x78_64;
        if (VCALL(v11, 8)(v11) /* likely */ != 0) {
            v12 = a1->f0x778_64;
            v13 = v12 + (uint64_t)a1->f0x774_32 * 24;
            v14 = a1->f0x790_64;
            *(uint32_u *)shadow_0 = 0;
            v15 = (struct s_1418a7990_32 *)a1->f0x78_64;
            v16 = (void *)VCALL(v15, 8)(v15) /* likely */;
            VCALL(v16, 0)(v16, (void *)a1 + 128, v13, v14, a1->f0x770_32, v12, a1->f0x774_32, shadow_0) /* likely */;
        }
        v17 = (struct s_1417d9950_0 *)TlsGetValue(v9->f0x80_32) /* likely */;
        if (v17 == NULL) {
            v17 = (struct s_1417d9950_0 *)sub_14180d7e0(v9, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v17, 40);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v9->f0x0_64 + 80), 0);
    }
    v18 = (struct s_1418a7990_35 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v18 == NULL) {
        v18 = (struct s_1418a7990_35 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v19 = (uint32_t)((int64_t)(v18->f0x10_64 - v18->f0x8_64) / 56) - 1;
    if (v19 >= 42) {
        v20 = (struct s_1418a7990_36 *)v18->f0x60_64;
        if (v20->f0x8f8_64 != 0) {
            QueryPerformanceCounter(shadow_0, v19) /* likely */;
            v20->f0x920_64 = *(uint64_u *)shadow_0 - v20->f0x920_64;
            v18->f0x70_32 = v18->f0x70_32 - 1;
            v20->f0x904_32 = v20->f0x904_32 + 1;
            v20->f0x908_64 = v20->f0x908_64 + v20->f0x920_64;
            v18->f0x68_64 = v18->f0x68_64 - 4;
            v21 = (uint64_t)*(uint32_u *)v18->f0x68_64 * 56 + v18->f0x60_64 + 24;
            *(uint64_u *)v21 = *(uint64_u *)v21 + v20->f0x920_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 82), 0);
    return;
}
