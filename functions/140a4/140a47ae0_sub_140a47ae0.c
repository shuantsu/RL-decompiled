/* sub_140a47ae0 @ 0x140a47ae0
 * 436 bytes, 18 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a47b33 (indirect)
 *   0x140a47c58 (indirect)
 *   0x140a47c7c __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d22738 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a47ae0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22738; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x188_32 */

struct s_140a47ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[140];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[4];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47ae0_32) == 556, "");

// 0x140a47ae0 sub_140a47ae0 (436 bytes)
// likely: that there is no result (heuristic)
void sub_140a47ae0(struct class_141d22738 *this)
{
    int64_t v1;
    uint64_t v2;
    struct s_140a47ae0_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_68[32];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_30 = (uint64_t)local_40;
    *(uint64_u *)local_40 = 0;
    local_28 = (uint64_t)&local_40[4];
    *(uint64_u *)local_38 = 0;
    local_20 = (uint64_t)local_38;
    local_18 = (uint64_t)&local_38[4];
    this->vt->vf87_DumpTempAllocsToFile(this, &local_30) /* likely */;
    v1 = 0;
    for (;;) {
        if (*(uint32_u *)(local_68 + (v1 << 2) + 40) != 0) {
            v2 = 1;
            break;
        }
        v1 = v1 + 1;
        if (v1 >= 4) {
            v2 = 0;
            break;
        }
    }
    v3 = (struct s_140a47ae0_32 *)this->f0x40_64;
    v4 = *(uint32_u *)local_40;
    v5 = v3->f0x1e0_32;
    if ((v5 & 1) != v4) {
        local_48 = 0;
        v3->f0x1d8_64 = 0;
        v3->f0x1e0_32 = ((v5 ^ v4) & 1) ^ v5;
        v3->f0x1d0_64 = 0;
    }
    v6 = v3->f0x1f8_32;
    v7 = *(uint32_u *)&local_40[4];
    if ((v6 & 1) != v7) {
        local_48 = 0;
        v3->f0x1f8_32 = ((v6 ^ v7) & 1) ^ v6;
        v3->f0x1e8_64 = 0;
        v3->f0x1f0_64 = 0;
    }
    v8 = v3->f0x210_32;
    v9 = *(uint32_u *)local_38;
    if ((v8 & 1) != v9) {
        local_48 = 0;
        v3->f0x210_32 = ((v8 ^ v9) & 1) ^ v8;
        v3->f0x200_64 = 0;
        v3->f0x208_64 = 0;
    }
    v10 = v3->f0x228_32;
    v11 = *(uint32_u *)&local_38[4];
    if ((v10 & 1) != v11) {
        local_48 = 0;
        v3->f0x228_32 = ((v10 ^ v11) & 1) ^ v10;
        v3->f0x218_64 = 0;
        v3->f0x220_64 = 0;
    }
    if ((uint32_t)v2 != 0) {
        v12 = 1;
    } else if ((uint8_t)(this->f0x188_32 & 0xc) != 12) {
        v12 = 0;
    } else if ((uint32_t)this->vt->vf81(this, 0xffffffff, v2) /* likely */ == 0) {
        v12 = 0;
    } else {
        v12 = 1;
    }
    v3->f0x140_32 = v3->f0x140_32 & 0xfffffffe;
    v3->f0x140_32 = v3->f0x140_32 | v12;
    return;
}
