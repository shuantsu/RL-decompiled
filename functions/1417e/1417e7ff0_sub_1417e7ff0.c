/* sub_1417e7ff0 @ 0x1417e7ff0
 * source (likely, from 3 reporter calls): ..\..\Core\Common\src\Scene.cpp
 * 1032 bytes, 40 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde0d
 * calls:
 *   0x1417e8076 sub_141753c30
 *   0x1417e80bf sub_141862660
 *   0x1417e80e6 sub_14174ee30
 *   0x1417e8112 sub_141748260
 *   0x1417e8159 sub_1418591a0
 *   0x1417e8184 sub_141859210
 *   0x1417e8197 sub_141859250
 *   0x1417e81c5 TlsGetValue (import)
 *   0x1417e81d3 sub_14180d7e0
 *   0x1417e81e0 sub_1417dbf90
 *   0x1417e81f6 sub_1417c06e0
 *   0x1417e820b sub_1418a7530
 *   0x1417e8217 TlsGetValue (import)
 *   0x1417e8228 sub_14180d7e0
 *   0x1417e8273 QueryPerformanceCounter (import)
 *   0x1417e82c5 sub_1417c07d0
 *   0x1417e82fa sub_141748260
 *   0x1417e8399 sub_141859160
 *   0x1417e83a2 sub_141859250
 *   0x1417e83c9 sub_141748260
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x142080080 "Fluid collision update task could not be created."
 *   0x1420800b8 "Fluid collision update task did not succeed. Error code: %i."
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e7ff0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_64, f0x1d0_64, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x228_64, f0x230_64, f0x238_64, f0x2d0_64, f0x518_64, f0x68c_32 */

struct s_1417e7ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7ff0_32) == 144, "");

struct s_1417e7ff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417e7ff0_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7ff0_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e7ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[86];
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7ff0_34) == 88, "");

struct s_1418a7530_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e7ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417e7ff0_36 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7ff0_35) == 116, "");

struct s_1417e7ff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2408];
    uint64_t f0x968_64;
    uint8_t _pad_0x970[4];
    uint32_t f0x974_32;
    uint64_t f0x978_64;
    uint8_t _pad_0x980[16];
    uint64_t f0x990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7ff0_36) == 2456, "");

// 0x1417e7ff0 sub_1417e7ff0 (1032 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e7ff0(struct class_14207d4d0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v8, v9, v11, v16, v19, v21, v24, v28, v35;
    uint64_t v2, v3, v4, v5, v7, v10, v14, v15, v17, v22, v23, v30, v32, v34;
    int64_t v6, v12, v13, v18;
    void *v20, *v31, *v33;
    struct s_1417e7ff0_33 *v25;
    struct s_1417dbf90_0 *v26;
    struct s_1417e7ff0_35 *v27;
    struct s_1417e7ff0_36 *v29;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_68 = 0xfffffffffffffffe;
    this->f0x230_64 = this->f0x228_64;
    this->f0x1e8_64 = this->f0x1e0_64;
    v1 = (uint32_t)((this->f0x1d0_64 - this->f0x1c8_64) >> 3);
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(v2 + this->f0x1c8_64);
            v5 = this->f0x1e8_64;
            if (this->f0x1f0_64 <= v5) {
                sub_141753c30((void *)this + 480, (uint32_t)(((int64_t)(v5 - this->f0x1e0_64) >> 3 << 1) + 2));
                a4 = __clobbered_r9;
            }
            *(uint64_u *)this->f0x1e8_64 = v4;
            this->f0x1e8_64 = this->f0x1e8_64 + 8;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = this->f0x1e8_64 - this->f0x1e0_64;
    if ((uint32_t)((uint64_t)v6 >> 3) == 0) {
        v7 = v6 >> 3;
    } else {
        v8 = 0;
        do {
            v9 = (uint32_t)sub_141862660(*(uint32_u *)(*(uint64_u *)(this->f0x1e0_64 + ((uint64_t)v8 << 3)) + 140));
            if (v9 == 0) {
                sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2299, 0, "Fluid collision update task could not be created.");
            } else {
                v10 = this->f0x230_64;
                if (this->f0x238_64 <= v10) {
                    sub_14174ee30((void *)this + 552, (uint32_t)(((int64_t)(v10 - this->f0x228_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)this->f0x230_64 = v9;
                this->f0x230_64 = this->f0x230_64 + 4;
            }
            v11 = v8 + 1;
            v12 = this->f0x1e8_64 - this->f0x1e0_64;
            v8 = v11;
        } while (v8 < (uint32_t)((uint64_t)v12 >> 3));
        a4 = __clobbered_r9;
        v7 = v12 >> 3;
    }
    if (this->f0x2d0_64 == 0) {
        v13 = this->f0x230_64 - this->f0x228_64;
        if ((uint32_t)((uint64_t)v13 >> 2) == 0) {
            return v13 >> 2;
        }
        v14 = 0;
        v15 = (uint32_t)((uint64_t)v13 >> 2);
        do {
            v16 = *(uint32_u *)(this->f0x228_64 + v14);
            v17 = sub_141859160(v16);
            v7 = sub_141859250(v16);
            if ((uint32_t)v17 == 2) goto continue_b38;
            v7 = sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2349, 0, "Fluid collision update task did not succeed. Error code: %i.", (uint32_t)v17) /* likely */;
            if (this->f0x68c_32 == 0) {
                this->f0x68c_32 = v17;
            }
        continue_b38:
            v14 = v14 + 4;
            v15 = v15 - 1;
        } while (v15 != 0);
    } else {
        v18 = this->f0x230_64 - this->f0x228_64;
        if ((uint32_t)((uint64_t)v18 >> 2) == 0) {
            return v7;
        }
        v19 = v18 >> 2;
        do {
            v20 = (void *)this->f0x228_64;
            v21 = (uint32_t)sub_1418591a0(v20, v19, __noarg, a4);
            shadow_0 = v21;
            shadow_2 = v21;
            v22 = (uint64_t)v21 << 2;
            shadow_1 = v22;
            v23 = sub_141859210(*(uint32_u *)(v20 + v22));
            sub_141859250(*(uint32_u *)(v20 + shadow_1));
            if ((uint32_t)v23 != 2) {
                sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2326, 0, "Fluid collision update task did not succeed. Error code: %i.", (uint32_t)v23) /* likely */;
                if (this->f0x68c_32 != 0) {
                    v24 = v21;
                } else {
                    this->f0x68c_32 = v23;
                    v24 = v21;
                }
            } else {
                v25 = (struct s_1417e7ff0_33 *)this->f0x518_64;
                local_60 = 43;
                local_58 = (uint64_t)v25;
                local_50 = 0;
                v26 = (struct s_1417dbf90_0 *)TlsGetValue(v25->f0x80_32) /* likely */;
                if (v26 == NULL) {
                    v26 = (struct s_1417dbf90_0 *)sub_14180d7e0(v25, __noarg, __noarg, __noarg) /* likely */;
                }
                sub_1417dbf90(v26, 43);
                sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v25->f0x0_64 + 86), 0);
                sub_1418a7530(*(uint64_u *)(this->f0x1e0_64 + (shadow_2 << 3)));
                v27 = (struct s_1417e7ff0_35 *)TlsGetValue(v25->f0x80_32) /* likely */;
                if (v27 == NULL) {
                    v27 = (struct s_1417e7ff0_35 *)sub_14180d7e0(v25, __noarg, __noarg, __noarg) /* likely */;
                }
                v28 = (uint32_t)((int64_t)(v27->f0x10_64 - v27->f0x8_64) / 56) - 1;
                if (v28 >= 44) {
                    v29 = (struct s_1417e7ff0_36 *)v27->f0x60_64;
                    if (v29->f0x968_64 != 0) {
                        QueryPerformanceCounter(&shadow_3, v28) /* likely */;
                        v29->f0x990_64 = shadow_3 - v29->f0x990_64;
                        v27->f0x70_32 = v27->f0x70_32 - 1;
                        v29->f0x974_32 = v29->f0x974_32 + 1;
                        v29->f0x978_64 = v29->f0x978_64 + v29->f0x990_64;
                        v27->f0x68_64 = v27->f0x68_64 - 4;
                        v30 = (uint64_t)*(uint32_u *)v27->f0x68_64 * 56 + v27->f0x60_64 + 24;
                        *(uint64_u *)v30 = *(uint64_u *)v30 + v29->f0x990_64;
                    }
                }
                sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v25->f0x0_64 + 86), 0);
                v24 = shadow_0;
            }
            v31 = (void *)this->f0x230_64;
            v32 = this->f0x228_64;
            if (v24 != (uint32_t)(((uint64_t)v31 - v32) >> 2) - 1) {
                *(uint32_u *)(shadow_1 + v32) = *(uint32_u *)(v31 - 4);
            }
            this->f0x230_64 = this->f0x230_64 - 4;
            v33 = (void *)this->f0x1e8_64;
            v34 = this->f0x1e0_64;
            v35 = (uint32_t)(((uint64_t)v33 - v34) >> 3) - 1;
            if (v24 == v35) {
                v7 = v35;
            } else {
                v7 = *(uint64_u *)(v33 - 8);
                *(uint64_u *)(v34 + ((uint64_t)v24 << 3)) = v7;
            }
            this->f0x1e8_64 = this->f0x1e8_64 - 8;
            v19 = v19 - 1;
            a4 = __clobbered_r9;
        } while (v19 != 0);
    }
    return v7;
}
