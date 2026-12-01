/* sub_14138bcf0 @ 0x14138bcf0
 * 661 bytes, 25 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138bd9e sub_1413f4490
 *   0x14138bdb7 sub_14138bf90
 *   0x14138bdd0 sub_14138c2b0
 *   0x14138be1e (indirect)
 *   0x14138bec5 sub_141388820
 *   0x14138bedf sub_14138f8f0
 *   0x14138beec sub_141386520
 *   0x14138befa (indirect)
 *   0x14138bf05 sub_14135f720
 *   0x14138bf2a sub_141387390
 *   0x14138bf6a sub_14135f720
 *   0x14138bf76 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138bcf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x50_64, f0x1220_64, f0x1258_32, f0x1448_32, f0x4340_32 */

struct s_14138bcf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bcf0_32) == 33, "");

struct s_14138bcf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bcf0_33) == 17, "");

struct s_14138bcf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138bcf0_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14138bcf0 sub_14138bcf0 (661 bytes)
// likely: that there is no result (heuristic)
void sub_14138bcf0(struct class_14200cf98 *this)
{
    uint8_t v1, v8;
    bool v2, v17;
    uint32_t v3, v5, v6, v7, v10, v11, v15, v19;
    struct s_14138bcf0_33 *v4;
    struct s_14138bcf0_32 *v9, *v18;
    uint64_t v12, v14;
    void *v13;
    struct s_14138bcf0_34 *v16;
    struct s_14135f720_0 *v20;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_94;
    uint8_t local_90;
    uint8_t local_8f;
    uint16_t local_8e;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_78[16];
    uint32_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c;

    if (this->f0x50_64 == 0) {
        return;
    }
    v1 = this->f0x1448_32;
    v2 = *(uint8_t *)(this->f0x18_64 + 32) == 2;
    *(uint128_u *)local_78 = 0;
    v3 = ((uint32_t)1 << (v1 & 0x1f)) - 1;
    local_68 = 0xffffffff;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    local_a8 = 0;
    while (this->f0x1220_64 != 0 || this->f0x1258_32 != 0) {
        v4 = (struct s_14138bcf0_33 *)sub_1413f4490((void *)this + 632);
        v5 = v4->f0x0_32;
        if (v5 != 1) {
            if (v5 != 0) {
                if (v5 == 4) {
                    v6 = v4->f0x8_32;
                    v7 = v4->f0xc_32;
                    local_98 = v4->f0x4_32;
                    v8 = v4->f0x10_8;
                    v9 = (struct s_14138bcf0_32 *)this->f0x18_64;
                    local_8c = v6;
                    local_88 = v7;
                    local_a0 = 0x1000023;
                    local_94 = 0;
                    local_90 = 0;
                    local_8e = 0;
                    local_8f = v8;
                    VCALL(v9, 23)(v9, &local_a0) /* likely */;
                }
            } else {
                sub_14138c2b0(this, v4, &local_a8, v2);
            }
        } else {
            sub_14138bf90(this, v4, local_78);
        }
    }
    if (((uint8_t)(this->f0x4340_32 >> 7) & 1) != 0) {
        v10 = local_a8;
        if ((v3 & v10) != v3 && this->f0x1448_32 != 0) {
            v11 = 1;
            v12 = 0;
            do {
                if ((v10 & v11) != 0) goto continue_b19;
                v13 = (void *)this + v12 * 80;
                if ((*(uint8_t *)(v13 + 4788) & 0x10) == 0) goto continue_b19;
                *(uint32_u *)(v13 + 4764) = *(uint32_u *)(v13 + 4760);
                v14 = (uint32_t)v12;
                v15 = *(uint32_u *)(v13 + 4772);
                local_a8 = *(uint32_u *)(v13 + 4768);
                local_a4 = v15;
                v16 = (struct s_14138bcf0_34 *)sub_141388820(this, &local_a8, v14, v2, 0);
                v17 = v16 == NULL;
                if (!v17) {
                    v16->f0x8_32 = v16->f0x8_32 + 1;
                }
                sub_14138f8f0(v13 + 4712, v16);
                sub_141386520(this, (uint32_t)v12, v16);
                v18 = (struct s_14138bcf0_32 *)this->f0x18_64;
                VCALL(v18, 13)(v18, v14) /* likely */;
                if (!v17) {
                    sub_14135f720(v16);
                }
            continue_b19:
                v19 = (uint32_t)v12 + 1;
                v11 = v11 << 1;
                v12 = v19;
            } while (v19 < this->f0x1448_32);
        }
    }
    sub_141387390(this, local_78);
    v20 = *(ptr_u *)&local_78[8];
    this->f0x4340_32 = this->f0x4340_32 & 0xffffff7f;
    if (v20 != NULL) {
        sub_14135f720(v20);
    }
    return;
}
