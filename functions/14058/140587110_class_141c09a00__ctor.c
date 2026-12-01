/* class_141c09a00::class_141c09a00 @ 0x140587110
 * name: class_141c09a00::class_141c09a00 (vtable); C name class_141c09a00__ctor
 * 573 bytes, 23 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6510
 * flags: unproven-table
 * calls:
 *   0x140587270 sub_14033b1b0
 *   0x140587288 sub_14033b4d0
 *   0x14058729c sub_1403ab3f0
 *   0x1405872cb sub_140396550
 *   0x1405872e0 sub_140324820
 *   0x140587312 sub_140337760
 * structure: 9 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c09a60 u"Corrupt texture [%s]! Missing bulk data for MipIndex=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b7b338 g_141b7b338 stored
 *   0x141c09a00 g_141c09a00 stored
 *   0x1422b1420 g_1422b1420 read 8
 * constructor candidate of class_141c09a00 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: ? class_141c09a00__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09a00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32, f0x308_64 */

struct class_141c08348; /* likely: a class, its layout is in types.h; fields used here: f0x15c_32, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

struct s_140587110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140587110_32) == 348, "");

struct s_14033b1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14033b4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140337760_0; /* likely: accessed elsewhere (types.h) */

// 0x140587110 class_141c09a00__ctor (573 bytes)
__regs_t class_141c09a00__ctor(struct class_141c09a00 *this, struct class_141c08348 *a2)
{
    int64_t rbx; // = rbx at entry
    int64_t rbp; // = rbp at entry
    struct s_140587110_32 *rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint128_t xmm0; // = xmm0 at entry
    void *v1;
    uint64_t v2, v3, v5, v6, v8, v9;
    struct class_141c08348 *v4;
    uint32_t v7, v10;
    int32_t v11;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = rbx;
    shadow_0 = (uint64_t)this;
    local_8 = rbp;
    local_10 = (uint64_t)rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xc7efffffe0000000;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->vt = (void *)&g_141b7b338;
    this->f0x60_32 = 0;
    this->vt = (void *)&g_141c09a00;
    this->f0x308_64 = (uint64_t)a2;
    v1 = (void *)this + 112;
    v2 = 6;
    do {
        *(uint64_u *)(v1 - 8) = 0;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        *(uint64_u *)(v1 + 16) = 0;
        *(uint64_u *)(v1 + 24) = 0;
        *(uint64_u *)(v1 + 32) = 0;
        *(uint64_u *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 48) = 0;
        *(uint64_u *)(v1 + 56) = 0;
        *(uint64_u *)(v1 + 64) = 0;
        *(uint64_u *)(v1 + 72) = 0;
        *(uint64_u *)(v1 + 80) = 0;
        *(uint64_u *)(v1 + 88) = 0;
        *(uint64_u *)(v1 + 96) = 0;
        v1 = v1 + 112;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = 0;
    do {
        v4 = (struct class_141c08348 *)this->f0x308_64;
        v5 = (int32_t)v3;
        v6 = (uint64_t)*(uint32_u *)((v5 << 2) + 0x140587350) + 0x140000000;
        switch (v5) {
        case 0:
            rsi = (struct s_140587110_32 *)v4->f0x168_64;
            break;
        case 1:
            rsi = (struct s_140587110_32 *)v4->f0x170_64;
            break;
        case 2:
            rsi = (struct s_140587110_32 *)v4->f0x178_64;
            break;
        case 3:
            rsi = (struct s_140587110_32 *)v4->f0x180_64;
            break;
        case 4:
            rsi = (struct s_140587110_32 *)v4->f0x188_64;
            break;
        case 5:
            rsi = (struct s_140587110_32 *)v4->f0x190_64;
            break;
        default:
            __indirect_jump(__undef64(), /*rax*/ v5, /*rcx*/ v6, /*rdx*/ v4, /*rbx*/ rbx, /*rbp*/ rbp, /*rsi*/ rsi, /*rdi*/ rdi, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11, /*r12*/ 0, /*r13*/ 0x140000000, /*r14*/ this, /*r15*/ v3);
        }
        if (rsi == NULL) goto continue_b21;
        rbp = (int32_t)(rsi->f0x158_32 - v4->f0x15c_32);
        rbx = 0;
        v7 = 0;
        do {
            if (rbx < rbp) goto continue_b20;
            if ((int32_t)v7 >= (int32_t)rsi->f0x158_32) goto continue_b20;
            v8 = rbx << 3;
            if ((uint32_t)sub_14033b1b0(*(uint64_u *)(rsi->f0x150_64 + v8)) == 0) goto continue_b20;
            if ((uint32_t)sub_14033b4d0(*(uint64_u *)(rsi->f0x150_64 + v8)) == 0) {
                sub_140337760(*(uint64_u *)(rsi->f0x150_64 + v8), (void *)this + (((uint64_t)(uint32_t)v3 * 14 + ((int64_t)(int32_t)v7 + 13)) << 3), 1, /*out xmm0*/ &xmm0);
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
            } else {
                sub_1403ab3f0(rsi, &local_48, 0);
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Corrupt texture [%s]! Missing bulk data for MipIndex=%d", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v7, /*out xmm0*/ &xmm0) /* likely */;
                *(uint64_u *)local_40 = 0;
                v9 = local_48;
                if (v9 != 0) {
                    sub_140324820(v9, /*out xmm0*/ &xmm0) /* likely */;
                    local_48 = 0;
                }
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
            }
        continue_b20:
            v10 = v7 + 1;
            rbx = rbx + 1;
            v7 = v10;
        } while (v7 < 14);
        rdi = v10;
    continue_b21:
        v11 = (uint32_t)v3 + 1;
        v3 = (uint32_t)v11;
    } while (v11 < 6);
    return __regs(/*rax*/ (uint64_t)this, /*xmm0*/ xmm0);
}
