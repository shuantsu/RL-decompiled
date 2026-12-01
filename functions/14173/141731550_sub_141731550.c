/* sub_141731550 @ 0x141731550
 * 290 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731578 GetCurrentThreadId (import)
 *   0x1417315aa (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i16@rax sub_141731550(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731550_0) == 121, "");

// 0x141731550 sub_141731550 (290 bytes)
// likely: the result; the types of 1 variable (heuristic)
int16_t sub_141731550(struct s_141731550_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v10;
    void *v2, *v3, *v6;
    uint16_t v5, v7, v8;
    uint8_t v9;

    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    v1 = GetCurrentThreadId() /* likely */;
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x68_32 = v1;
    v2 = a2 + ((uint64_t)a3 + 1) * 24;
    a1->f0x18_64 = (uint64_t)v2;
    v3 = (void *)a1->f0x10_64;
    a1->f0x10_64 = 0;
    v4 = *(uint64_u *)&g_1423ab638;
    if (v4 != 0) {
        ((fn_t)v4)((void *)a1 + 16, v2) /* likely */;
    }
    if (((uint64_t)v3 | 1) != 1) {
        a1->f0x74_16 = a1->f0x74_16 - 1;
        v5 = a1->f0x74_16;
        v6 = v3;
        while ((*(uint64_u *)v6 | 1) != 1) {
            v6 = *(ptr_u *)v6;
            v7 = v5 - 1;
            a1->f0x74_16 = v7;
            v5 = v7;
        }
        *(uint64_u *)v6 = a1->f0x58_64;
        a1->f0x58_64 = (uint64_t)v3;
    }
    v8 = a1->f0x74_16;
    if (v8 != 0) {
        if (a1->f0x50_64 == 0) {
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a1->f0x76_16 * (uint32_t)v8))) > 12192.0f;
            a1->f0x78_8 = v9;
            return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        }
        v10 = v8;
    } else {
        v10 = a1->f0x76_16;
        a1->f0x58_64 = 0;
        a1->f0x50_64 = (uint64_t)a1 - v10 + 0x4000;
    }
    a1->f0x78_8 = 0;
    return v10;
}
