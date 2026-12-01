/* sub_14140ecf0 @ 0x14140ecf0
 * 853 bytes, 33 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ed39 sub_1413b3b10
 *   0x14140ed6c sub_1413b3f00
 *   0x14140eda9 sub_14140f170
 *   0x14140edbc sub_14137f310
 *   0x14140edf8 sub_1413b3cb0
 *   0x14140ee15 sub_141374040
 *   0x14140ee47 sub_141373e20
 *   0x14140ee6d (indirect)
 *   0x14140ee90 (indirect)
 *   0x14140eec7 (indirect)
 *   0x14140eee4 sub_14140f170
 *   0x14140ef05 sub_1413810d0
 *   0x14140ef0d sub_1413c1bb0
 *   0x14140ef20 sub_14137f310
 *   0x14140ef5d (indirect)
 *   0x14140ef6f sub_14137f310
 *   0x14140ef77 sub_1413b3ae0
 *   0x14140efd8 sub_14140f170
 *   0x14140eff9 sub_1413810d0
 *   0x14140f001 sub_1413c1bb0
 *   0x14140f022 sub_14137f310
 *   0x14140f02f __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142013e60 "An extra frame is found for sprite id = %d, framecnt = %d, a..."
 * globals:
 *   0x1423a14a0 g_1423a14a0 read|addr|indexed 8
 *   0x1423a1780 g_1423a1780 read|addr|indexed 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013c48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14140ecf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140ecf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14140ecf0_34 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_14140ecf0_33 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64; /* struct class_3893 * */
    uint8_t _pad_0x3c8[56];
    uint64_t f0x400_64;
    uint8_t _pad_0x408[16];
    uint64_t f0x418_64; /* struct s_14140ecf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ecf0_1) == 1056, "");

struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x40_32, f0x40_64 */

struct s_14140ecf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ecf0_32) == 104, "");

struct s_14140ecf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ecf0_33) == 80, "");

struct s_14140ecf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ecf0_34) == 48, "");

// 0x14140ecf0 sub_14140ecf0 (853 bytes)
// likely: that there is no result (heuristic)
void sub_14140ecf0(struct class_142013c48 *this, struct s_14140ecf0_1 *a2, void *a3)
{
    struct s_14140ecf0_32 *v1;
    uint64_t v2, v11, v26;
    int32_t v3, v27;
    uint32_t v4, v6, v7, v9, v10, v12, v13, v14, v15, v19, v23, v25;
    void *v5, *v8, *v16, *v17, *v18, *v20, *v21, *v22, *v24;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14140ecf0_32 *)a2->f0x418_64;
    local_80 = (uint64_t)a3;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = sub_1413b3b10(v1);
    a2->f0x3c0_64 = (uint64_t)this;
    a2->f0x3b8_32 = 1;
    v3 = v1->f0x50_32 - v1->f0x4c_32;
    local_88 = v2;
    v1->f0x29_8 = 0;
    if (v3 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v4 = v1->f0x4c_32;
    v5 = (void *)v1->f0x60_64;
    v6 = ((uint32_t)*(uint8_t *)(v5 + (v4 + 1)) << 8) | *(uint8_t *)(v5 + v4);
    v1->f0x4c_32 = v4 + 2;
    v7 = v6 == 0 ? 1 : v6;
    v8 = (void *)this + 56;
    this->f0x30_32 = v7;
    sub_14140f170(v8, v7);
    sub_14137f310();
    this->f0x34_32 = 0;
    v9 = v2;
    while (v1->f0x54_32 - v1->f0x50_32 + v1->f0x4c_32 < v9) {
        v10 = (uint32_t)sub_1413b3cb0(v1, &local_50);
        sub_141374040(&local_78, (*(uint64_u *)(a2->f0x38_64 + 72) & 0xfffffffffffffffc) + 12);
        v11 = *(uint64_u *)(a2->f0x18_64 + 40);
        local_58 = v11;
        if (v11 != 0) {
            v12 = local_44;
            v13 = local_48;
            v14 = local_4c;
            v15 = local_50;
            sub_141373e20(&local_70, &local_78);
            v16 = (void *)local_58;
            local_68 = v15;
            local_64 = v14;
            local_60 = v13;
            local_5c = v12;
            VCALL(v16, 2)(v16, &local_70, 1) /* likely */;
            v17 = (void *)(local_70 & 0xfffffffffffffffc);
            v18 = v17 + 8;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v17) /* likely */;
            }
            a3 = (void *)local_80;
            v9 = local_88;
        }
        v21 = (void *)(local_78 & 0xfffffffffffffffc);
        v22 = v21 + 8;
        v23 = *(uint32_u *)v22;
        *(uint32_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = *(ptr_u *)&g_14251f348;
            VCALL(v24, 12)(v24, v21) /* likely */;
        }
        if (v10 != 1) {
            if (v10 > 91) {
                v25 = v10 - 1000;
                if (v25 > 9) {
                    v26 = 0;
                } else {
                    v26 = *(uint64_u *)(g_1423a1780 + ((uint64_t)v25 << 3));
                }
            } else {
                v26 = *(uint64_u *)(g_1423a14a0 + ((uint64_t)v10 << 3));
            }
            if (v26 == 0) {
                sub_14137f310();
            } else {
                ((fn_t)v26)(a2, &local_50) /* likely */;
            }
        } else {
            if (this->f0x34_32 == this->f0x40_32) {
                sub_14140f170(v8, this->f0x40_64 + 1);
                sub_1413810d0(v1, "An extra frame is found for sprite id = %d, framecnt = %d, actual frames = %d", *(uint16_u *)a3, this->f0x30_32, this->f0x34_32 + 1) /* likely */;
            }
            sub_1413c1bb0(a2);
            sub_14137f310();
            this->f0x34_32 = this->f0x34_32 + 1;
        }
        sub_1413b3ae0(v1);
    }
    v27 = a2->f0x3b8_32;
    if (*(uint64_u *)((void *)a2 + (int64_t)v27 * 24 + 976) != 0 || (v27 == 0 && a2->f0x400_64 != 0)) {
        if (this->f0x34_32 == this->f0x40_32) {
            sub_14140f170(v8, this->f0x40_64 + 1);
            sub_1413810d0(v1, "An extra frame is found for sprite id = %d, framecnt = %d, actual frames = %d", *(uint16_u *)a3, this->f0x30_32, this->f0x34_32 + 1) /* likely */;
        }
        sub_1413c1bb0(a2);
    }
    a2->f0x3b8_32 = 0;
    a2->f0x3c0_64 = 0;
    sub_14137f310();
    return;
}
