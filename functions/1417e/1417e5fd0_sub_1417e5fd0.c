/* sub_1417e5fd0 @ 0x1417e5fd0
 * 608 bytes, 28 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdd95
 * calls:
 *   0x1417e6012 TlsGetValue (import)
 *   0x1417e6020 sub_14180d7e0
 *   0x1417e602d sub_1417dbf90
 *   0x1417e6043 sub_1417c06e0
 *   0x1417e608e sub_141874fa0
 *   0x1417e609e sub_141875720
 *   0x1417e60a9 (indirect)
 *   0x1417e60d2 (indirect)
 *   0x1417e613e sub_14187b850
 *   0x1417e6169 TlsGetValue (import)
 *   0x1417e617a sub_14180d7e0
 *   0x1417e61c2 QueryPerformanceCounter (import)
 *   0x1417e6210 sub_1417c07d0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e5fd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xcc_32, f0x280_64, f0x518_64, f0x5d0_64 */

struct s_1417e5fd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e5fd0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e5fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_33) == 10, "");

struct s_1417e5fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[160];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_34) == 204, "");

struct s_1417e5fd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1417e5fd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_35) == 96, "");

struct s_1417e5fd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_36) == 26, "");

struct s_1417e5fd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_37) == 192, "");

struct s_14187b850_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e5fd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417e5fd0_39 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_38) == 116, "");

struct s_1417e5fd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5fd0_39) == 272, "");

// 0x1417e5fd0 sub_1417e5fd0 (608 bytes)
// likely: that there is no result (heuristic)
void sub_1417e5fd0(struct class_14207d4d0 *this)
{
    struct s_1417e5fd0_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1417e5fd0_34 *v3;
    void *v4, *v5, *v6;
    struct s_1417e5fd0_35 *v7;
    uint32_t v8, v11, v16, v18, v19, v22;
    struct s_1417e5fd0_36 *v9, *v12;
    uint16_t v10, v13;
    struct s_1417e5fd0_37 *v14, *v20;
    uint64_t v15, v24;
    struct s_14187b850_0 *v17;
    struct s_1417e5fd0_38 *v21;
    struct s_1417e5fd0_39 *v23;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_1417e5fd0_32 *)this->f0x518_64;
    local_40 = 4;
    local_38 = (uint64_t)v1;
    local_30 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 4);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 8), 0);
    v3 = (struct s_1417e5fd0_34 *)this->f0x5d0_64;
    v4 = (void *)v3->f0x20_64;
    v5 = v4 + ((uint64_t)v3->f0xc8_32 << 3);
    while (v4 != v5) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = v6 - 16;
        }
        if (((uint8_t)(v7->f0x50_32 >> 5) & 1) == 0) {
            if ((uint8_t)VCALL(v7, 4)(v7) /* likely */ == 0) goto continue_b15;
            v8 = this->f0xcc_32;
            v9 = (struct s_1417e5fd0_36 *)v7->f0x58_64;
            v10 = v9->f0x18_16;
            v9->f0x18_16 = v10 - 1;
            if (v10 == 1) {
                v9->f0x10_32 = v8;
            }
        } else {
            sub_141874fa0(v7);
            sub_141875720(v7);
            if ((uint8_t)VCALL(v7, 4)(v7) /* likely */ != 0) goto continue_b15;
            v11 = this->f0xcc_32;
            v12 = (struct s_1417e5fd0_36 *)v7->f0x58_64;
            v13 = v12->f0x18_16;
            if (v13 == 0) {
                v12->f0x14_32 = v11;
            }
            v12->f0x18_16 = v13 + 1;
        }
    continue_b15:
        v4 = v4 + 8;
    }
    v14 = (struct s_1417e5fd0_37 *)this->f0x280_64;
    v15 = v14->f0xb0_64;
    if ((uint32_t)((v14->f0xb8_64 - v15) >> 3) != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v15 + ((uint64_t)v16 << 3));
            v18 = *(uint32_u *)((v17 == NULL ? 0 : (uint64_t)v17 + 16) + 32);
            if (v18 == 1 || v18 == 2) {
                sub_14187b850(v17);
            }
            v19 = v16 + 1;
            v20 = (struct s_1417e5fd0_37 *)this->f0x280_64;
            v16 = v19;
        } while (v16 < (uint32_t)((v20->f0xb8_64 - v20->f0xb0_64) >> 3));
    }
    v21 = (struct s_1417e5fd0_38 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v21 == NULL) {
        v21 = (struct s_1417e5fd0_38 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v22 = (uint32_t)((int64_t)(v21->f0x10_64 - v21->f0x8_64) / 56) - 1;
    if (v22 >= 5) {
        v23 = (struct s_1417e5fd0_39 *)v21->f0x60_64;
        if (v23->f0xe0_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v22) /* likely */;
            v23->f0x108_64 = shadow_0 - v23->f0x108_64;
            v21->f0x70_32 = v21->f0x70_32 - 1;
            v23->f0xec_32 = v23->f0xec_32 + 1;
            v23->f0xf0_64 = v23->f0xf0_64 + v23->f0x108_64;
            v21->f0x68_64 = v21->f0x68_64 - 4;
            v24 = (uint64_t)*(uint32_u *)v21->f0x68_64 * 56 + v21->f0x60_64 + 24;
            *(uint64_u *)v24 = *(uint64_u *)v24 + v23->f0x108_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 8), 0);
    return;
}
