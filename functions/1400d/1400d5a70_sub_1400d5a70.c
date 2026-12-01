/* sub_1400d5a70 @ 0x1400d5a70
 * 349 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d5a8a (indirect)
 *   0x1400d5a99 (indirect)
 *   0x1400d5adb _byteswap_ulong (import)
 *   0x1400d5ae5 _byteswap_ulong (import)
 *   0x1400d5af0 _byteswap_ulong (import)
 *   0x1400d5afb _byteswap_ulong (import)
 *   0x1400d5b06 _byteswap_ulong (import)
 *   0x1400d5b11 _byteswap_ulong (import)
 *   0x1400d5b1c _byteswap_ulong (import)
 *   0x1400d5b27 _byteswap_ulong (import)
 *   0x1400d5b32 _byteswap_ulong (import)
 *   0x1400d5b3d _byteswap_ulong (import)
 *   0x1400d5b48 _byteswap_ulong (import)
 *   0x1400d5b53 _byteswap_ulong (import)
 *   0x1400d5b5e _byteswap_ulong (import)
 *   0x1400d5b69 _byteswap_ulong (import)
 *   0x1400d5b74 _byteswap_ulong (import)
 *   0x1400d5b7f _byteswap_ulong (import)
 *   0x1400d5baa sub_1400d4b40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d5a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d5a70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d5a70_1) == 64, "");

struct s_1400d5a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d5a70_0) == 216, "");

// 0x1400d5a70 sub_1400d5a70 (349 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d5a70(struct s_1400d5a70_0 *a1, struct s_1400d5a70_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1400d5a70_1 *v2, *v6;
    void *v5;

    v1 = VCALL(a1, 20)(a1) /* likely */;
    v2 = (struct s_1400d5a70_1 *)VCALL(a1, 23)(a1) /* likely */;
    v3 = 63 - a3;
    v4 = a3;
    do {
        if ((uint32_t)v1 == 0) {
            v5 = (void *)a1->f0xd0_64;
            v6 = a2;
        } else {
            v2->f0x0_32 = (uint32_t)_byteswap_ulong(a2->f0x0_32) /* likely */;
            v2->f0x4_32 = (uint32_t)_byteswap_ulong(a2->f0x4_32) /* likely */;
            v2->f0x8_32 = (uint32_t)_byteswap_ulong(a2->f0x8_32) /* likely */;
            v2->f0xc_32 = (uint32_t)_byteswap_ulong(a2->f0xc_32) /* likely */;
            v2->f0x10_32 = (uint32_t)_byteswap_ulong(a2->f0x10_32) /* likely */;
            v2->f0x14_32 = (uint32_t)_byteswap_ulong(a2->f0x14_32) /* likely */;
            v2->f0x18_32 = (uint32_t)_byteswap_ulong(a2->f0x18_32) /* likely */;
            v2->f0x1c_32 = (uint32_t)_byteswap_ulong(a2->f0x1c_32) /* likely */;
            v2->f0x20_32 = (uint32_t)_byteswap_ulong(a2->f0x20_32) /* likely */;
            v2->f0x24_32 = (uint32_t)_byteswap_ulong(a2->f0x24_32) /* likely */;
            v2->f0x28_32 = (uint32_t)_byteswap_ulong(a2->f0x28_32) /* likely */;
            v2->f0x2c_32 = (uint32_t)_byteswap_ulong(a2->f0x2c_32) /* likely */;
            v2->f0x30_32 = (uint32_t)_byteswap_ulong(a2->f0x30_32) /* likely */;
            v2->f0x34_32 = (uint32_t)_byteswap_ulong(a2->f0x34_32) /* likely */;
            v2->f0x38_32 = (uint32_t)_byteswap_ulong(a2->f0x38_32) /* likely */;
            v2->f0x3c_32 = (uint32_t)_byteswap_ulong(a2->f0x3c_32) /* likely */;
            v5 = (void *)a1->f0xd0_64;
            v6 = v2;
        }
        sub_1400d4b40(v5, v6);
        v4 = v4 - 64;
        a2 = (void *)a2 + 64;
    } while (v4 > 63);
    return a3 - 64 - (((v3 > 0xffffffffffffffc0 ? v3 : 0xffffffffffffffc0) + a3) & 0xffffffffffffffc0);
}
