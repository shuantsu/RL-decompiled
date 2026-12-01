/* class_141ede1f0::vf82 @ 0x140f3cc70
 * name: class_141ede1f0::vf82 (vtable); C name class_141ede1f0__vf82
 * 757 bytes, 13 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3cc9c sub_140f41f30
 *   0x140f3ce88 sub_140f43490
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ede1f0 (slot 82, overrides class_141eddf40::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: void class_141ede1f0__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64, f0xa8_64, f0xb8_64, f0xc0_32 */

struct s_140f3cc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[312];
    uint64_t f0x800_64; /* struct s_140f3cc70_33 * */
    uint8_t _pad_0x808[140];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc70_32) == 2200, "");

struct s_140f3cc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64; /* struct s_140f3cc70_34 * */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[128];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64; /* struct s_140f43370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc70_33) == 328, "");

struct s_140f3cc70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc70_34) == 32, "");

struct s_140f43370_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3cc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[27];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc70_35) == 668, "");

struct s_140f3cc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc70_36) == 668, "");

struct s_140f3cc70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint8_t f0x27c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cc70_37) == 637, "");

// 0x140f3cc70 class_141ede1f0__vf82 (757 bytes)
// likely: that there is no result (heuristic)
void class_141ede1f0__vf82(struct class_141ede1f0 *this, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v29, v31, v36;
    uint128_t v5, v9, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28;
    struct s_140f3cc70_32 *v6;
    void *v7, *v10, *v15, *v20, *v25, *v33, *v34;
    struct s_140f3cc70_33 *v8;
    int32_t v30, v37;
    struct s_140f3cc70_35 *v32;
    uint32_t v35;

    v1 = a2;
    v2 = v1 * 112;
    sub_140f41f30(this->f0x40_64, this->f0x90_64 + v2);
    v3 = v2 + this->f0x90_64;
    v4 = *(uint64_u *)(v3 + 96);
    v5 = *(uint128_u *)(v3 + 80);
    v6 = (struct s_140f3cc70_32 *)this->f0x40_64;
    *(uint128_u *)((void *)v6 + 1696) = *(uint128_u *)(v3 + 64);
    *(uint128_u *)((void *)v6 + 1712) = v5;
    v6->f0x6c0_64 = v4;
    v7 = (void *)(v1 * 384 + this->f0xa8_64);
    *(uint128_u *)(this->f0x40_64 + 2152) = *(uint128_u *)(v7 + 360);
    *(uint32_u *)(this->f0x40_64 + 2196) = *(uint32_u *)(v7 + 380);
    v8 = *(ptr_u *)(this->f0x40_64 + 2048);
    if (v8 != NULL) {
        if ((v8->f0x98_8 & 1) != 0 && v8->f0x130_64 != 0) {
            if (v8->f0x140_64 != 0 && v8->f0xa8_32 == 4) {
                v9 = *(uint128_u *)(v7 + 56);
                v10 = *(ptr_u *)v8->f0xa0_64;
                v11 = *(uint128_u *)(v7 + 72);
                v12 = *(uint128_u *)(v7 + 88);
                v13 = *(uint128_u *)(v7 + 104);
                *(uint128_u *)(v10 + 352) = *(uint128_u *)(v7 + 40);
                *(uint128_u *)(v10 + 368) = v9;
                *(uint128_u *)(v10 + 384) = v11;
                *(uint128_u *)(v10 + 400) = v12;
                *(uint128_u *)(v10 + 416) = v13;
                v14 = *(uint128_u *)(v7 + 136);
                v15 = *(ptr_u *)(v8->f0xa0_64 + 8);
                v16 = *(uint128_u *)(v7 + 152);
                v17 = *(uint128_u *)(v7 + 168);
                v18 = *(uint128_u *)(v7 + 184);
                *(uint128_u *)(v15 + 352) = *(uint128_u *)(v7 + 120);
                *(uint128_u *)(v15 + 368) = v14;
                *(uint128_u *)(v15 + 384) = v16;
                *(uint128_u *)(v15 + 400) = v17;
                *(uint128_u *)(v15 + 416) = v18;
                v19 = *(uint128_u *)(v7 + 216);
                v20 = *(ptr_u *)(v8->f0xa0_64 + 16);
                v21 = *(uint128_u *)(v7 + 232);
                v22 = *(uint128_u *)(v7 + 248);
                v23 = *(uint128_u *)(v7 + 264);
                *(uint128_u *)(v20 + 352) = *(uint128_u *)(v7 + 200);
                *(uint128_u *)(v20 + 368) = v19;
                *(uint128_u *)(v20 + 384) = v21;
                *(uint128_u *)(v20 + 400) = v22;
                *(uint128_u *)(v20 + 416) = v23;
                v24 = *(uint128_u *)(v7 + 296);
                v25 = *(ptr_u *)(v8->f0xa0_64 + 24);
                v26 = *(uint128_u *)(v7 + 312);
                v27 = *(uint128_u *)(v7 + 328);
                v28 = *(uint128_u *)(v7 + 344);
                *(uint128_u *)(v25 + 352) = *(uint128_u *)(v7 + 280);
                *(uint128_u *)(v25 + 368) = v24;
                *(uint128_u *)(v25 + 384) = v26;
                *(uint128_u *)(v25 + 400) = v27;
                *(uint128_u *)(v25 + 416) = v28;
                sub_140f43490(v8->f0x140_64, v7);
            }
            v8->f0x12c_32 = *(uint32_u *)(v7 + 376);
        }
    }
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = v29 + this->f0xb8_64;
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            v33 = (void *)(v31 + 24);
            *(uint32_u *)v33 = *(uint32_u *)v33 ^ (((v32->f0x278_32 >> 4) ^ *(uint32_u *)v33) & 1);
            *(uint32_u *)(v31 + 28) = v32->f0x298_32;
            *(uint8_t *)(v31 + 32) = v32->f0x27c_8;
            v34 = (void *)(v31 + 8);
            v35 = v32->f0x278_32;
            v36 = v1 * 12;
            v32->f0x278_32 = (((*(uint32_u *)(*(uint64_u *)v34 + v36) << 4) ^ v35) & 0x10) ^ v35;
            *(uint32_u *)(*(uint64_u *)v31 + 664) = *(uint32_u *)(*(uint64_u *)v34 + v36 + 4);
            *(uint8_t *)(*(uint64_u *)v31 + 636) = *(uint8_t *)(*(uint64_u *)v34 + v36 + 8);
        }
        v37 = v30 + 1;
        v29 = v29 + 40;
        v30 = v37;
    } while (v30 < (int32_t)this->f0xc0_32);
    return;
}
