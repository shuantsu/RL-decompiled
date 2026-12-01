/* sub_14187ec70 @ 0x14187ec70
 * 568 bytes, 22 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd3c
 * calls:
 *   0x14187ecbe (indirect)
 *   0x14187ecd6 sub_14187e690
 *   0x14187ecef sub_14187eae0
 *   0x14187ed15 TlsGetValue (import)
 *   0x14187ed23 sub_14180d7e0
 *   0x14187ed30 sub_1417dbf90
 *   0x14187ed46 sub_1417c06e0
 *   0x14187ed85 sub_141802cb0
 *   0x14187ed98 TlsGetValue (import)
 *   0x14187eda9 sub_14180d7e0
 *   0x14187edf1 QueryPerformanceCounter (import)
 *   0x14187ee3e sub_1417c07d0
 *   0x14187ee47 sub_141804cb0
 *   0x14187ee52 (indirect)
 *   0x14187ee62 (indirect)
 *   0x14187ee6b (indirect)
 *   0x14187ee78 sub_1417df2b0
 *   0x14187ee80 sub_1418ac680
 *   0x14187ee92 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_14187ec70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x518_64 */

struct s_14187ec70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418053e0_0 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_0) == 120, "");

struct s_14187ec70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_32) == 8, "");

struct s_14187ec70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14187ec70_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_14187ec70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_34) == 30, "");

struct s_14187ec70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_35) == 12, "");

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14187ec70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_14187ec70_37 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_36) == 116, "");

struct s_14187ec70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[4];
    uint32_t f0x31c_32;
    uint64_t f0x320_64;
    uint8_t _pad_0x328[16];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ec70_37) == 832, "");

struct class_14209a340; /* likely: a class, its layout is in types.h */

// 0x14187ec70 sub_14187ec70 (568 bytes)
// likely: that there is no result (heuristic)
void sub_14187ec70(struct s_14187ec70_0 *a1, struct class_14207d4d0 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    int32_t v1;
    int64_t v2;
    struct s_14187ec70_32 *v3;
    struct s_14187ec70_33 *v4;
    struct s_1417dbf90_0 *v5;
    void *v6, *v8, *v18;
    uint64_t v7, v12, v17, v19;
    struct s_14187ec70_35 *v9, *v10;
    struct s_1418053e0_0 *v11;
    uint32_t v13, v15;
    struct s_14187ec70_36 *v14;
    struct s_14187ec70_37 *v16;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (uint32_t)((a1->f0x70_64 - a1->f0x68_64) >> 3) - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(a1->f0x68_64 + (v2 << 3));
            VCALL(v3, 125)(v3) /* likely */;
            sub_14187e690(a1, v3);
            v2 = v2 - 1;
        } while (v2 > -1);
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    a1->f0x70_64 = a1->f0x68_64;
    sub_14187eae0(a1, a2, r8, r9) /* likely */;
    v4 = (struct s_14187ec70_33 *)a2->f0x518_64;
    local_30 = 14;
    local_28 = (uint64_t)v4;
    local_20 = 0;
    v5 = (struct s_1417dbf90_0 *)TlsGetValue(v4->f0x80_32) /* likely */;
    if (v5 == NULL) {
        v5 = (struct s_1417dbf90_0 *)sub_14180d7e0(v4, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v5, 14);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v4->f0x0_64 + 28), 0);
    if (a1->f0x34_32 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = 0;
        do {
            v8 = v6 + v7 * 24;
            v9 = *(ptr_u *)(v8 + 8);
            v10 = *(ptr_u *)(v8 + 16);
            v11 = (struct s_1418053e0_0 *)a1->f0x0_64;
            if (v9->f0x8_32 >= v10->f0x8_32) {
                v12 = (uint64_t)v10;
                v10 = v9;
                v9 = (struct s_14187ec70_35 *)v12;
            }
            sub_141802cb0(v11, v9, v10);
            v13 = (uint32_t)v7 + 1;
            v7 = v13;
        } while (v13 < a1->f0x34_32);
    }
    v14 = (struct s_14187ec70_36 *)TlsGetValue(v4->f0x80_32) /* likely */;
    if (v14 == NULL) {
        v14 = (struct s_14187ec70_36 *)sub_14180d7e0(v4, __noarg, __noarg, __noarg) /* likely */;
    }
    v15 = (uint32_t)((int64_t)(v14->f0x10_64 - v14->f0x8_64) / 56) - 1;
    if (v15 >= 15) {
        v16 = (struct s_14187ec70_37 *)v14->f0x60_64;
        if (v16->f0x310_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v15) /* likely */;
            v16->f0x338_64 = shadow_0 - v16->f0x338_64;
            v14->f0x70_32 = v14->f0x70_32 - 1;
            v16->f0x31c_32 = v16->f0x31c_32 + 1;
            v16->f0x320_64 = v16->f0x320_64 + v16->f0x338_64;
            v14->f0x68_64 = v14->f0x68_64 - 4;
            v17 = (uint64_t)*(uint32_u *)v14->f0x68_64 * 56 + v14->f0x60_64 + 24;
            *(uint64_u *)v17 = *(uint64_u *)v17 + v16->f0x338_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v4->f0x0_64 + 28), 0);
    sub_141804cb0();
    if ((uint32_t)a2->vt->vf122(a2) /* likely */ != 0) {
        v18 = (void *)a2->vt->vf1(a2) /* likely */;
        if ((uint32_t)VCALL(v18, 16)(v18) /* likely */ != 0) {
            sub_1418ac680(sub_1417df2b0(a2));
        }
    }
    v19 = a2->f0x8_64;
    if (v19 != 0) {
        ((fn_t)v19)(a2->f0x18_64) /* likely */;
    }
    return;
}
