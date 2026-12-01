/* sub_1410276c0 @ 0x1410276c0
 * 163 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410276ea sub_14102bac0
 *   0x141027707 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410276c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410276c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_1410276c0_32 * */
    uint8_t _pad_0x1d8[168];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[115];
    uint8_t f0x2fb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410276c0_0) == 764, "");

struct s_1410276c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410276c0_32) == 8, "");

// 0x1410276c0 sub_1410276c0 (163 bytes)
// likely: the result (heuristic)
int32_t sub_1410276c0(struct s_1410276c0_0 *a1, void *a2)
{
    int8_t v1;
    uint32_t v2, v3;
    struct s_1410276c0_32 *v4;
    uint8_t v5, v6;

    v1 = a1->f0x2fb_8;
    if (v1 < 0) {
        *(uint32_u *)a2 = (uint32_t)(uint8_t)v1 & 7;
        return ((uint32_t)a1->f0x2fb_8 >> 3) & 0xf;
    }
    a1->f0x2fb_8 = v1 | 0x80;
    v2 = (uint32_t)sub_14102bac0(a1->f0x1d0_64, a2);
    if (v2 != 3) {
        v3 = v2;
    } else {
        v4 = (struct s_1410276c0_32 *)a1->f0x1d0_64;
        v3 = (uint32_t)((uint8_t)VCALL(v4, 75)(v4, a1->f0x280_64) /* likely */ != 0) + 1;
    }
    v5 = a1->f0x2fb_8;
    v6 = ((v5 ^ *(uint8_t *)a2) & 7) ^ v5;
    a1->f0x2fb_8 = ((((uint8_t)v3 << 3) ^ v6) & 0x78) ^ v6;
    return v3;
}
