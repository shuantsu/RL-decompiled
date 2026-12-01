/* sub_141915890 @ 0x141915890
 * 212 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141915943 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141915890(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141915890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[496];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[656];
    uint64_t f0x510_64; /* pointer */
    uint64_t f0x518_64; /* pointer */
    uint8_t _pad_0x520[8];
    union { uint32_t f0x528_32; float f0x528_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915890_0) == 1324, "");

// 0x141915890 sub_141915890 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141915890(struct s_141915890_0 *a1, float a2)
{
    int64_t v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint8_t v4;
    void *v8;

    v1 = a1->f0x518_64 - a1->f0x510_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        a1->f0x528_f32 = a2 + a1->f0x528_f32;
        return;
    }
    v2 = 0;
    v3 = v1 >> 3;
    v4 = 0;
    do {
        v5 = v2 << 3;
        v6 = a1->f0x510_64 + v5;
        if (!(a1->f0x528_f32 > *(float_u *)(v6 + 4))) {
            v2 = (uint32_t)v2 + 1;
        } else {
            v7 = a1->f0x278_64 + ((uint64_t)*(uint32_u *)v6 << 1);
            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xf7ff;
            v8 = (void *)a1->f0x518_64;
            v9 = a1->f0x510_64;
            if ((uint32_t)v2 != (uint32_t)(((uint64_t)v8 - v9) >> 3) - 1) {
                *(uint64_u *)(v9 + v5) = *(uint64_u *)(v8 - 8);
            }
            a1->f0x518_64 = a1->f0x518_64 - 8;
            v3 = (uint32_t)v3 - 1;
            v4 = 1;
        }
    } while ((uint32_t)v2 < (uint32_t)v3);
    if (v4 != 0) {
        VCALL(a1, 93)(a1, v2, v3) /* likely */;
    }
    a1->f0x528_f32 = a2 + a1->f0x528_f32;
    return;
}
