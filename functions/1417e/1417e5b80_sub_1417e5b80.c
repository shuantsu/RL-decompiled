/* sub_1417e5b80 @ 0x1417e5b80
 * 820 bytes, 23 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdd7d
 * calls:
 *   0x1417e5bc4 TlsGetValue (import)
 *   0x1417e5bd2 sub_14180d7e0
 *   0x1417e5bdd sub_1417dbf90
 *   0x1417e5bf3 sub_1417c06e0
 *   0x1417e5c25 (indirect)
 *   0x1417e5c2e (indirect)
 *   0x1417e5c57 (indirect)
 *   0x1417e5c66 sub_1417e7840
 *   0x1417e5ca0 sub_14186bbe0
 *   0x1417e5cb0 sub_1417eb2d0
 *   0x1417e5cf7 sub_141803490
 *   0x1417e5d2f sub_14187de50
 *   0x1417e5dbb sub_14187ad70
 *   0x1417e5ded TlsGetValue (import)
 *   0x1417e5dfe sub_14180d7e0
 *   0x1417e5e46 QueryPerformanceCounter (import)
 *   0x1417e5e95 sub_1417c07d0
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e5b80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xbc_32, f0xc8_32, f0x100_64, f0x280_64, f0x4c0_64, f0x518_64, f0x560_32, f0x5f8_64, f0x600_64, f0x628_64, f0x630_64, f0x640_64, f0x648_64 */

struct s_1417e5b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e5b80_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e5b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_33) == 6, "");

struct s_1417e5b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_34) == 40, "");

struct s_1417e5b80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_1417e5b80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_35) == 56, "");

struct s_14186bbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417eb2d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e5b80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_36) == 448, "");

struct s_141803490_0; /* likely: accessed elsewhere (types.h) */

struct s_14187de50_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e5b80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5568];
    uint32_t f0x15c0_32;
    uint32_t f0x15c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_37) == 5576, "");

struct s_14187ad70_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e5b80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417e5b80_39 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_38) == 116, "");

struct s_1417e5b80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e5b80_39) == 160, "");

// 0x1417e5b80 sub_1417e5b80 (820 bytes)
// likely: that there is no result (heuristic)
void sub_1417e5b80(struct class_14207d4d0 *this)
{
    struct s_1417e5b80_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1417e5b80_34 *v3;
    void *v4;
    struct s_1417e5b80_35 *v5;
    uint32_t v6, v9, v10, v11, v16, v18;
    uint64_t v7, v8, v13, v15, v20;
    int32_t v12, v14;
    struct s_1417e5b80_38 *v17;
    struct s_1417e5b80_39 *v19;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_1417e5b80_32 *)this->f0x518_64;
    local_30 = 2;
    local_28 = (uint64_t)v1;
    local_20 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 2);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 4), 0);
    this->f0xc8_f32 = this->f0xb8_f32 + this->f0xc8_f32;
    v3 = *(ptr_u *)&g_1425578c8;
    if (v3 == NULL) {
        __trap("bp");
    }
    v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
    if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ == 0) {
        this->f0x560_32 = this->f0x560_32 & 0xffffffef;
    } else {
        this->f0x560_32 = this->f0x560_32 | 0x10;
    }
    v5 = (struct s_1417e5b80_35 *)this->f0x100_64;
    while (v5 != NULL) {
        VCALL(v5, 13)(v5) /* likely */;
        v5 = (struct s_1417e5b80_35 *)v5->f0x30_64;
    }
    sub_1417e7840(this);
    if ((uint32_t)((this->f0x600_64 - this->f0x5f8_64) >> 3) != 0) {
        v6 = 0;
        do {
            v7 = (uint64_t)v6 << 3;
            sub_14186bbe0(*(uint64_u *)(this->f0x5f8_64 + v7), __noarg, this->f0xbc_32);
            sub_1417eb2d0(*(uint64_u *)(this->f0x5f8_64 + v7));
            v8 = *(uint64_u *)(this->f0x5f8_64 + v7) + 444;
            *(uint32_u *)v8 = *(uint32_u *)v8 & 0xffff7fff;
            v9 = v6 + 1;
            v6 = v9;
        } while (v6 < (uint32_t)((this->f0x600_64 - this->f0x5f8_64) >> 3));
    }
    this->f0x600_64 = this->f0x5f8_64;
    sub_141803490(this->f0x280_64);
    this->f0x560_32 = this->f0x560_32 & 0xfffffff7;
    if ((uint32_t)((this->f0x648_64 - this->f0x640_64) >> 3) != 0) {
        v10 = 0;
        do {
            sub_14187de50(*(uint64_u *)(this->f0x640_64 + ((uint64_t)v10 << 3)), 1);
            v11 = v10 + 1;
            v10 = v11;
        } while (v10 < (uint32_t)((this->f0x648_64 - this->f0x640_64) >> 3));
    }
    this->f0x648_64 = this->f0x640_64;
    v12 = (uint32_t)((this->f0x630_64 - this->f0x628_64) >> 3);
    *(uint32_u *)(this->f0x4c0_64 + 5568) = v12;
    v13 = this->f0x4c0_64 + 5572;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v12 < v14 ? v14 : v12;
    if ((uint32_t)((this->f0x630_64 - this->f0x628_64) >> 3) != 0) {
        v15 = 0;
        do {
            sub_14187ad70(*(uint64_u *)(this->f0x628_64 + (v15 << 3)));
            v16 = (uint32_t)v15 + 1;
            v15 = v16;
        } while (v16 < (uint32_t)((this->f0x630_64 - this->f0x628_64) >> 3));
    }
    this->f0x630_64 = this->f0x628_64;
    v17 = (struct s_1417e5b80_38 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v17 == NULL) {
        v17 = (struct s_1417e5b80_38 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v18 = (uint32_t)((int64_t)(v17->f0x10_64 - v17->f0x8_64) / 56) - 1;
    if (v18 >= 3) {
        v19 = (struct s_1417e5b80_39 *)v17->f0x60_64;
        if (v19->f0x70_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v18) /* likely */;
            v19->f0x98_64 = shadow_0 - v19->f0x98_64;
            v17->f0x70_32 = v17->f0x70_32 - 1;
            v19->f0x7c_32 = v19->f0x7c_32 + 1;
            v19->f0x80_64 = v19->f0x80_64 + v19->f0x98_64;
            v17->f0x68_64 = v17->f0x68_64 - 4;
            v20 = (uint64_t)*(uint32_u *)v17->f0x68_64 * 56 + v17->f0x60_64 + 24;
            *(uint64_u *)v20 = *(uint64_u *)v20 + v19->f0x98_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 4), 0);
    return;
}
