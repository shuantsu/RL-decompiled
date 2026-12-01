/* sub_141343af0 @ 0x141343af0
 * 237 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141343afb __chkstk
 *   0x141343b5c memcpy (import)
 *   0x141343b86 sub_1413074c0
 *   0x141343b8d sub_141307540
 *   0x141343bcd __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141343af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141343af0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[359];
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[320];
            uint32_t f0x2f0_32;
            uint32_t f0x2f4_32;
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[36];
            uint64_t f0x320_64;
            uint64_t f0x328_64;
            uint32_t f0x330_32;
            uint8_t _pad_0x334[12];
            uint64_t f0x340_64;
            uint64_t f0x348_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343af0_0) == 848, "");

// 0x141343af0 sub_141343af0 (237 bytes)
// likely: the result (heuristic)
int32_t sub_141343af0(struct s_141343af0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    __chkstk();
    a1->f0x330_32 = a1->f0x330_32 & 0xfffffffc;
    v1 = a1->f0x340_64;
    local_28 = 0;
    local_20 = 0;
    a1->f0x320_64 = 0;
    a1->f0x328_64 = 0;
    a1->f0x348_64 = 0xffffffffffffffff;
    if (v1 > 16) {
        v2 = 1;
    } else {
        memcpy(local_18 - v1, (void *)a1 + 116, v1) /* likely */;
        v3 = (void *)a1 + 192;
        if ((a1->f0x3c_8 & 2) == 0) {
            v4 = sub_141307540(v3, 0, 0, &local_28, 16, 0);
        } else {
            v4 = sub_1413074c0(v3, 0, 0, &local_28, 16, 0);
        }
        a1->f0x2f0_32 = a1->f0x1a4_32;
        a1->f0x2f4_32 = a1->f0x1a8_32;
        a1->f0x2f8_32 = a1->f0x1ac_32;
        a1->f0x3c_32 = a1->f0x3c_32 | 4;
        v2 = v4;
    }
    return v2;
}
