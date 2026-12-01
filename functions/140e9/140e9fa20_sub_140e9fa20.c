/* sub_140e9fa20 @ 0x140e9fa20
 * 584 bytes, 26 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f79d0, unwind sub_1419f79e0
 * calls:
 *   0x140e9fb54 sub_14038e730
 *   0x140e9fb77 memset (import)
 *   0x140e9fb90 memmove (import)
 *   0x140e9fbd0 sub_1417096b8
 *   0x140e9fc1e _invoke_watson (import)
 *   0x140e9fc36 memset (import)
 *   0x140e9fc61 sub_14039be40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9fa20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9fa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* struct s_140e9fa20_32 * */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[7];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9fa20_0) == 216, "");

struct s_140e9fa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[23];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9fa20_32) == 40, "");

// 0x140e9fa20 sub_140e9fa20 (584 bytes)
// likely: the result (heuristic)
struct s_140e9fa20_0 *sub_140e9fa20(struct s_140e9fa20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v6;
    struct s_140e9fa20_32 *v4;
    uint8_t v5;
    bool v7;
    uint64_t v8, v9, v11, v12;
    void *v10;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_140e9fa20_32 *)a5;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_64 = a3;
    a1->f0xa8_64 = a2;
    a1->f0xb0_64 = (uint64_t)v4;
    a1->f0xb8_32 = v3;
    a1->f0xbc_32 = v2;
    a1->f0xc0_8 = 0;
    a1->f0xc4_32 = v1;
    if ((v4->f0xc_8 & 8) == 0 || ((uint8_t)v2 & 0x10) != 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    a1->f0xc8_8 = v5;
    a1->f0xd0_64 = a4;
    v6 = v4->f0x24_32;
    v7 = v6 == 0;
    if (v7) {
        return a1;
    }
    if (v7) {
        if (v7) {
            v8 = 0;
        } else {
            v8 = (uint64_t)v6 << 4;
            memset(0, 0, v8) /* likely */;
        }
        a1->f0x88_64 = v8;
    } else {
        v9 = (v7 ? 0 : (uint64_t)v6) << 4;
        v10 = (void *)sub_14038e730(v9);
        if (!v7) {
            memset(v10, 0, (uint64_t)v6 << 4) /* likely */;
        }
        v11 = a1->f0x80_64;
        memmove(v10, v11, a1->f0x88_64 - v11) /* likely */;
        v12 = a1->f0x80_64;
        if (v12 != 0) {
            if (((a1->f0x90_64 - v12) & 0xfffffffffffffff0) >= 4096) {
                if (v12 - *(uint64_u *)(v12 - 8) - 8 > 31) {
                    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                    __trap("bp");
                }
            }
            sub_14038f780();
        }
        a1->f0x80_64 = (uint64_t)v10;
        a1->f0x88_64 = ((uint64_t)v6 << 4) + (uint64_t)v10;
        a1->f0x90_64 = v9 + (uint64_t)v10;
    }
    return a1;
}
