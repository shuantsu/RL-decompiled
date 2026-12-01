/* class_141c29b90::vf8 @ 0x1407392f0
 * name: class_141c29b90::vf8 (vtable); C name class_141c29b90__vf8
 * 1012 bytes, 57 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140739307 sub_1405c1700
 *   0x1407393e1 sub_14094c6c0
 *   0x1407393ed sub_14094e780
 *   0x140739453 sub_1402d7bd0
 *   0x140739478 sub_140324c10
 *   0x140739494 memmove (import)
 *   0x1407394c4 memmove (import)
 *   0x1407394d8 sub_1402d7bd0
 *   0x1407394fe sub_140324c10
 *   0x14073956a sub_140324c10
 *   0x140739584 memcpy (import)
 *   0x1407395cb sub_140324c10
 *   0x1407395ea memcpy (import)
 *   0x140739629 sub_140324c10
 *   0x14073963e memcpy (import)
 *   0x140739660 sub_140324c10
 *   0x140739684 (indirect)
 *   0x1407396aa sub_1402d3fe0
 *   0x1407396b8 sub_140324820
 *   0x1407396c6 sub_140324820
 * structure: 29 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffcc8 g_1424ffcc8 read|write 8
 *   0x1424fff10 g_1424fff10 read 8
 * class: class_141c29b90 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: i64@rax class_141c29b90__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xfc_32, f0x27c_32, f0x2e8_32, f0x340_64, f0x480_64, f0x488_32, f0x48c_32, f0x840_32 */

struct s_1407392f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407392f0_32) == 508, "");

struct s_1407392f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407392f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407392f0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407392f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407392f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407392f0_34) == 136, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407392f0 class_141c29b90__vf8 (1012 bytes)
// likely: the result (heuristic)
uint64_t class_141c29b90__vf8(struct class_141c29b90 *this)
{
    float v1, v2;
    struct s_1407392f0_32 *v3, *v30;
    int32_t v4, v5, v11, v15, v17, v20, v21, v24, v25;
    int64_t v6;
    void *v7, *v13, *v29;
    uint64_t v8, v9, v16, v18, v19, v22, v28;
    uint32_t v10, v26, v27;
    struct s_1407392f0_33 *v12;
    struct s_1407392f0_34 *v14;
    bool v23;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1405c1700((struct class_141b7eaa0 *)this);
    this->f0xfc_32 = this->f0xfc_32 | 0x20000000;
    v1 = this->f0x2e8_f32;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = f32_min_x86(v1, 1.0f);
    }
    this->f0x2e8_f32 = v2;
    v3 = (struct s_1407392f0_32 *)this->f0x28_64;
    if (v3 != NULL && (int32_t)v3->f0x1f8_32 <= 799) {
        this->f0x27c_32 = this->f0x27c_32 & 0xffffffdf;
        this->f0x27c_32 = this->f0x27c_32 | ((uint32_t)-(int32_t)(this->f0x340_64 != 0) & 0x20);
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v4 = this->f0x488_32;
    v5 = v4 - 1;
    if (v5 < 0) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = (int64_t)v5 << 3;
        shadow_1 = v8;
        v9 = (int64_t)v4 << 3;
        shadow_0 = v9;
        v6 = 0;
        v10 = 0;
        v7 = NULL;
        v11 = v5;
        do {
            v12 = *(ptr_u *)(v8 + this->f0x480_64);
            if (v12 == NULL) goto continue_b27;
            if (*(uint64_u *)&g_1424ffcc8 == 0) {
                *(uint64_u *)&g_1424ffcc8 = sub_14094c6c0(u"Engine");
                sub_14094e780();
                v9 = shadow_0;
                v8 = shadow_1;
            }
            v13 = *(ptr_u *)&g_1424ffcc8;
            if (v13 != NULL) {
                v14 = (struct s_1407392f0_34 *)v12->f0x50_64;
                if (v14 == NULL) goto continue_b27;
                while (v14 != v13) {
                    v14 = (struct s_1407392f0_34 *)v14->f0x80_64;
                    if (v14 == NULL) goto continue_b27;
                }
            }
            v15 = (uint32_t)v6 + 1;
            *(uint32_u *)local_40 = v15;
            if (v15 > (int32_t)v10) {
                v16 = sub_1402d7bd0((uint32_t)v15, v10, 8);
                v10 = v16;
                *(uint32_u *)&local_40[4] = v16;
                if (v7 != NULL || (int32_t)v16 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v16 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v7;
                }
            }
            memmove(v7 + 8, v7, (int64_t)(int32_t)v6 << 3) /* likely */;
            *(ptr_u *)v7 = v12;
            v17 = ~v11 + this->f0x488_32;
            if (v17 != 0) {
                memmove(shadow_1 + this->f0x480_64, shadow_0 + this->f0x480_64, (int64_t)v17 << 3) /* likely */;
            }
            this->f0x488_32 = this->f0x488_32 - 1;
            v18 = sub_1402d7bd0(this->f0x488_32, this->f0x48c_32, 8);
            if ((uint32_t)v18 != this->f0x48c_32) {
                this->f0x48c_32 = v18;
                v19 = this->f0x480_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    this->f0x480_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                }
            }
            v9 = shadow_0;
            v8 = shadow_1;
            v6 = (uint32_t)v15;
        continue_b27:
            v9 = v9 - 8;
            shadow_0 = v9;
            v8 = v8 - 8;
            shadow_1 = v8;
            v20 = v11 - 1;
            v11 = v20;
        } while (v11 > -1);
    }
    local_58 = 0;
    local_4c = 0;
    local_50 = 0;
    if ((int32_t)v6 < 1) {
        v6 = 0;
        v21 = 0;
        v22 = 0;
    } else {
        local_4c = v6;
        v22 = sub_140324c10(0, (uint32_t)(v6 << 3), 8) /* likely */;
        local_58 = v22;
        memcpy(v22, v7, (int64_t)(int32_t)v6 << 3) /* likely */;
        local_50 = v6;
        v21 = v6;
    }
    v23 = (void *)&local_58 == &this->f0x480_64;
    if (!v23) {
        v24 = this->f0x488_32;
        if (v24 >= 1) {
            v25 = (uint32_t)v24 + (uint64_t)v6;
            if (v25 > v21) {
                local_4c = v25;
                if (v22 != 0 || v25 >= 1) {
                    v22 = sub_140324c10(v22, (uint32_t)(v25 << 3), 8) /* likely */;
                    local_58 = v22;
                }
            }
            memcpy(v22 + ((int64_t)(int32_t)v6 << 3), this->f0x480_64, (int64_t)(int32_t)this->f0x488_32 << 3) /* likely */;
            v26 = (uint32_t)v6 + this->f0x488_32;
            local_50 = v26;
            v6 = v26;
        }
    }
    if (!v23) {
        this->f0x488_32 = 0;
        v27 = this->f0x48c_32;
        if ((int32_t)v6 < 1) {
            if (v27 != 0) {
                this->f0x48c_32 = 0;
                v28 = this->f0x480_64;
                if (v28 != 0) {
                    this->f0x480_64 = sub_140324c10(v28, 0, 8) /* likely */;
                }
            }
        } else {
            if (v27 != (uint32_t)v6) {
                this->f0x48c_32 = v6;
                this->f0x480_64 = sub_140324c10(this->f0x480_64, (uint32_t)(v6 << 3), 8) /* likely */;
            }
            memcpy(this->f0x480_64, v22, (int64_t)(int32_t)v6 << 3) /* likely */;
            this->f0x488_32 = v6;
        }
    }
    v29 = *(ptr_u *)&g_1424fff10;
    if (v29 != NULL) {
        VCALL(v29, 2)(v29, 1, this->f0x840_32) /* likely */;
    }
    v30 = (struct s_1407392f0_32 *)this->f0x28_64;
    if (v30 != NULL && (int32_t)v30->f0x1f8_32 <= 818) {
        v30 = (struct s_1407392f0_32 *)sub_1402d3fe0((void *)this + 1416, (void *)this + 1400);
    }
    if (v22 != 0) {
        v30 = (struct s_1407392f0_32 *)sub_140324820(v22) /* likely */;
    }
    if (v7 != NULL) {
        v30 = (struct s_1407392f0_32 *)sub_140324820(v7) /* likely */;
    }
    return (uint64_t)v30;
}
