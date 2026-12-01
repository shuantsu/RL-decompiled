/* class_14203d708::vf11 @ 0x1415c8460
 * name: class_14203d708::vf11 (vtable); C name class_14203d708__vf11
 * 721 bytes, 27 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c8548 (indirect)
 *   0x1415c855e strcmp (import)
 *   0x1415c8582 sub_1413c5580
 *   0x1415c85ef sub_141650600
 *   0x1415c85f6 sub_141650390
 *   0x1415c860e sub_1415ca250
 *   0x1415c8702 (indirect)
 *   0x1415c871c __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14203d840 "Vector$double"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14203d708 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203d708 vtable_14203d708 [code]
 * interface:
 *   signature: void class_14203d708__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c8460_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1415c8460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8460_2) == 24, "");

struct class_14203d708; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xc0_64 */

struct s_1415c8460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8460_32) == 100, "");

struct s_1415c8460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8460_33) == 28, "");

// 0x1415c8460 class_14203d708__vf11 (721 bytes)
// likely: that there is no result (heuristic)
void class_14203d708__vf11(struct class_14203d708 *this, uint32_t a2, struct s_1415c8460_2 *a3)
{
    uint8_t v1, v3;
    struct s_1415c8460_33 *v2;
    void *v4, *v11, *v24, *v25;
    uint32_t v5, v7, v9;
    struct s_1415c8460_32 *v6;
    int64_t v8;
    uint128_t v10, v13, v15, v18, v21, v23;
    uint64_t v12, v14, v16, v17, v19, v20, v22, v26;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint32_u *)local_78 = 0;
    if (a2 != 16) {
        if (a2 != 1) {
            return;
        }
        if ((a3->f0x0_32 & 0x1f) - 12 > 3) {
            v1 = 0;
            v2 = *(ptr_u *)local_78;
            v3 = 1;
        } else {
            v4 = *(ptr_u *)(a3->f0x10_64 + 40);
            VCALL(v4, 4)(v4, local_78) /* likely */;
            v2 = *(ptr_u *)local_78;
            if ((uint32_t)strcmp(v2->f0x0_64, "Vector$double") /* likely */ != 0) {
                v1 = 1;
                v3 = 1;
            } else {
                v1 = 1;
                v3 = 0;
            }
        }
        if ((v1 & 1) != 0) {
            v5 = v2->f0x18_32;
            v2->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                sub_1413c5580(v2);
            }
        }
        if (v3 != 0) {
            return;
        }
        v6 = (struct s_1415c8460_32 *)a3->f0x10_64;
        v7 = 0;
        v8 = 0;
        do {
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)local_a8 = 0;
            if (v7 >= v6->f0x60_32) {
                v9 = 0;
            } else {
                *(uint64_u *)local_78 = *(uint64_u *)(v8 + v6->f0x58_64);
                v10 = *(uint128_u *)local_78;
                *(uint32_u *)local_a8 = 4;
                *(uint128_u *)local_98 = v10;
                v9 = 4;
            }
            *(uint64_u *)((void *)this + v8 + 64) = *(uint64_u *)local_98;
            if ((uint8_t)(v9 & 0x1f) < 10) goto continue_b21;
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141650390(local_a8);
            } else {
                sub_141650600(local_a8);
            }
        continue_b21:
            v8 = v8 + 8;
            v7 = v7 + 1;
        } while (v8 < 128);
        sub_1415ca250((void *)this + 64);
        v11 = (void *)this->f0xc0_64;
        if (v11 != NULL) {
            v12 = v_fconvert64to32x2((uint128_t)this->f0x48_64);
            *(uint32_u *)local_a8 = v_fconvert64to32x2((uint128_t)this->f0x40_64);
            v13 = this->f0x50_64;
            *(uint32_u *)&local_a8[4] = v12;
            v14 = v_fconvert64to32x2((uint128_t)this->f0x58_64);
            *(uint32_u *)&local_a8[8] = v_fconvert64to32x2(v13);
            v15 = this->f0x60_64;
            *(uint32_u *)&local_a8[12] = v14;
            v16 = v_fconvert64to32x2((uint128_t)this->f0x68_64);
            *(uint32_u *)local_98 = v_fconvert64to32x2(v15);
            v17 = v_fconvert64to32x2((uint128_t)this->f0x70_64);
            *(uint32_u *)&local_98[4] = v16;
            v18 = this->f0x78_64;
            *(uint32_u *)&local_98[8] = v17;
            v19 = v_fconvert64to32x2((uint128_t)this->f0x80_64);
            *(uint32_u *)&local_98[12] = v_fconvert64to32x2(v18);
            v20 = v_fconvert64to32x2((uint128_t)this->f0x88_64);
            *(uint32_u *)local_88 = v19;
            v21 = this->f0x90_64;
            *(uint32_u *)&local_88[4] = v20;
            v22 = v_fconvert64to32x2((uint128_t)this->f0x98_64);
            *(uint32_u *)&local_88[8] = v_fconvert64to32x2(v21);
            local_68 = *(uint128_u *)local_a8;
            *(uint32_u *)&local_88[12] = v22;
            v23 = *(uint128_u *)local_98;
            local_48 = *(uint128_u *)local_88;
            local_58 = v23;
            VCALL(v11, 5)(v11, &local_68) /* likely */;
        }
    } else {
        v24 = (void *)a3 + 48;
        v25 = (void *)this + 72;
        v26 = 2;
        do {
            *(uint64_u *)(v25 - 8) = *(uint64_u *)(v24 - 32);
            *(uint64_u *)v25 = *(uint64_u *)v24;
            *(uint64_u *)(v25 + 8) = *(uint64_u *)(v24 + 32);
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v24 + 64);
            *(uint64_u *)(v25 + 24) = *(uint64_u *)(v24 + 96);
            *(uint64_u *)(v25 + 32) = *(uint64_u *)(v24 + 128);
            *(uint64_u *)(v25 + 40) = *(uint64_u *)(v24 + 160);
            *(uint64_u *)(v25 + 48) = *(uint64_u *)(v24 + 192);
            v24 = v24 + 256;
            v25 = v25 + 64;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    return;
}
