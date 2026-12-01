/* sub_1417e6400 @ 0x1417e6400
 * 756 bytes, 28 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdda1
 * calls:
 *   0x1417e644d TlsGetValue (import)
 *   0x1417e645b sub_14180d7e0
 *   0x1417e6468 sub_1417dbf90
 *   0x1417e647e sub_1417c06e0
 *   0x1417e64af class_142093a48::vf114
 *   0x1417e65a0 sub_14186b840
 *   0x1417e65f5 sub_141882640
 *   0x1417e6623 TlsGetValue (import)
 *   0x1417e6634 sub_14180d7e0
 *   0x1417e667f QueryPerformanceCounter (import)
 *   0x1417e66d0 sub_1417c07d0
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e6400(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xd0_32, f0x120_64, f0x128_64, f0x518_64, f0x5d0_64 */

struct s_1417e6400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e6400_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e6400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_33) == 16, "");

struct s_1417e6400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[100];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_34) == 296, "");

struct s_1417e6400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_4669 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_35) == 64, "");

struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_1417e6400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_36) == 16, "");

struct s_1417e6400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_37) == 441, "");

struct s_141882640_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e6400_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417e6400_39 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_38) == 116, "");

struct s_1417e6400_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[16];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e6400_39) == 440, "");

// 0x1417e6400 sub_1417e6400 (756 bytes)
// likely: that there is no result (heuristic)
void sub_1417e6400(struct class_14207d4d0 *this)
{
    struct s_1417e6400_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1417e6400_34 *v3, *v9;
    void *v4, *v5, *v11, *v12, *v13, *v14;
    bool v6, v7;
    uint64_t v8, v10, v20, v25;
    uint8_t v15;
    struct s_1417e6400_36 *v16;
    struct s_1417e6400_37 *v17;
    uint32_t v18, v19, v21, v23;
    struct s_1417e6400_38 *v22;
    struct s_1417e6400_39 *v24;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_1417e6400_32 *)this->f0x518_64;
    shadow_0 = (uint64_t)v1;
    local_40 = 7;
    local_38 = (uint64_t)v1;
    local_30 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 7);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 14), 0);
    v3 = (struct s_1417e6400_34 *)this->f0x5d0_64;
    v4 = (void *)v3->f0x68_64;
    v5 = v4 + ((uint64_t)v3->f0xd4_32 << 3);
    while (v4 != v5) {
        class_142093a48__vf114((struct class_142093a48 *)*(uint64_u *)(*(uint64_u *)v4 + 56), this->f0xb8_32) /* likely */;
        v4 = v4 + 8;
    }
    v6 = this->f0xc0_32 == this->f0xd0_32 + 1;
    v7 = this->f0xb4_32 != 0;
    if (*(uint32_u *)(this->f0x5d0_64 + 280) != 0) {
        v8 = 0;
        do {
            v9 = (struct s_1417e6400_34 *)this->f0x5d0_64;
            v10 = (uint32_t)v8;
            if ((uint32_t)v8 != (uint32_t)((v9->f0x108_64 - v9->f0x100_64) >> 2) - 1) {
                v11 = (void *)v9->f0x100_64;
                v12 = (void *)v9->f0xe8_64;
                v13 = v12 + ((uint64_t)*(uint32_u *)(v11 + (v10 << 2)) << 3);
                v14 = v12 + ((uint64_t)*(uint32_u *)(v11 + ((uint64_t)(uint32_t)(v8 + 1) << 2)) << 3);
            } else {
                v13 = (void *)(v9->f0xe8_64 + ((uint64_t)*(uint32_u *)(v9->f0x100_64 + (v10 << 2)) << 3));
                v14 = (void *)v9->f0xf0_64;
            }
            v15 = *(uint8_t *)(v10 + v9->f0x120_64);
            for (; v13 != v14; v13 = (uint64_t)v13 + 8) {
                v16 = *(ptr_u *)v13;
                if (v16->f0xc_32 != 0) continue;
                if (v16 != NULL) {
                    v17 = (void *)v16 - 8;
                } else {
                    v17 = NULL;
                }
                if ((int8_t)v17->f0x1b8_8 >= 0) {
                    sub_14186b840(v17, __noarg, this->f0xbc_32, v7, v15, v6);
                }
            }
            v18 = (uint32_t)v8 + 1;
            v8 = v18;
        } while (v18 < *(uint32_u *)(this->f0x5d0_64 + 280));
        v1 = (struct s_1417e6400_32 *)shadow_0;
    }
    this->f0xb4_32 = 0;
    v19 = 0;
    do {
        v20 = this->f0x120_64;
        while (v20 != this->f0x128_64) {
            sub_141882640(*(uint64_u *)v20, v19);
            v20 = v20 + 8;
        }
        v21 = v19 + 1;
        v19 = v21;
    } while (v19 < 2);
    this->f0x128_64 = this->f0x120_64;
    v22 = (struct s_1417e6400_38 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v22 == NULL) {
        v22 = (struct s_1417e6400_38 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v23 = (uint32_t)((int64_t)(v22->f0x10_64 - v22->f0x8_64) / 56) - 1;
    if (v23 >= 8) {
        v24 = (struct s_1417e6400_39 *)v22->f0x60_64;
        if (v24->f0x188_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v23) /* likely */;
            v24->f0x1b0_64 = shadow_0 - v24->f0x1b0_64;
            v22->f0x70_32 = v22->f0x70_32 - 1;
            v24->f0x194_32 = v24->f0x194_32 + 1;
            v24->f0x198_64 = v24->f0x198_64 + v24->f0x1b0_64;
            v22->f0x68_64 = v22->f0x68_64 - 4;
            v25 = (uint64_t)*(uint32_u *)v22->f0x68_64 * 56 + v22->f0x60_64 + 24;
            *(uint64_u *)v25 = *(uint64_u *)v25 + v24->f0x1b0_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 14), 0);
    return;
}
