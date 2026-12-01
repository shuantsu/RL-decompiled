/* sub_1417e8d30 @ 0x1417e8d30
 * 311 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e8e26 (indirect)
 *   0x1417e8e5c __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e8d30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x158_64, f0x2a8_64 */

struct s_1417e8d30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64; /* pointer */
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8d30_32) == 64, "");

// 0x1417e8d30 sub_1417e8d30 (311 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e8d30(struct class_14207d4d0 *this)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10;
    struct s_1417e8d30_32 *v2, *v3;
    void *v7, *v11;
    uint8_t local_68[32];
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18;
    uint8_t local_17;

    if (this->f0x2a8_64 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    }
    v1 = this->f0x154_32;
    v2 = (struct s_1417e8d30_32 *)this->f0x158_64;
    v3 = v2;
    v4 = v1;
    while ((uint64_t)v3 < (uint64_t)v2 + (v1 << 2)) {
        v5 = v3->f0x0_32;
        v6 = v3->f0x3c_32;
        v7 = (void *)v3 + 64;
        if (v3->f0x14_64 != 0) {
            v3->f0x14_64 = (uint64_t)v7;
        }
        local_38 = 0;
        v8 = v3->f0x4_64;
        v9 = v3->f0xc_64;
        v10 = v3->f0x14_64;
        local_30 = v3->f0x1c_32;
        local_2c = v3->f0x20_32;
        local_28 = v3->f0x24_32;
        local_24 = v3->f0x28_32;
        local_20 = v3->f0x2c_32;
        local_1c = v3->f0x30_32;
        local_18 = v3->f0x34_16 != 0;
        v11 = (void *)this->f0x2a8_64;
        local_17 = v3->f0x36_16 != 0;
        v4 = VCALL(v11, 0)(v11, local_48, v5, (void *)v3 + 4, v8, v9, v10) /* likely */;
        v3 = v7 + v6;
    }
    if (this->f0x154_32 != 0) {
        this->f0x154_32 = 0;
    }
    return v4;
}
