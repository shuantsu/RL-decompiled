/* sub_140bad780 @ 0x140bad780
 * 181 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bad7c2 (indirect)
 *   0x140bad7eb (indirect)
 *   0x140bad811 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d63400 u"Control channel received Bunch.bClose"
 * interface:
 *   signature: i32@rax sub_140bad780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bad780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad780_1) == 205, "");

struct s_140bad780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad780_0) == 112, "");

// 0x140bad780 sub_140bad780 (181 bytes)
// likely: the result (heuristic)
int32_t sub_140bad780(struct s_140bad780_0 *a1, struct s_140bad780_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if ((a2->f0xcc_8 & 4) != 0) {
        *(uint32_u *)(a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x6c_32 << 2) + 0x70c8) = a2->f0xc8_32;
    }
    if ((a1->f0x68_8 & 2) == 0) {
        VCALL(a1, 82)(a1) /* likely */;
    }
    if ((a2->f0xcc_8 & 2) == 0) {
        v1 = 0;
    } else {
        if (a1->f0x6c_32 == 0 && (a1->f0x68_8 & 2) == 0) {
            v2 = (void *)a1->f0x60_64;
            VCALL(v2, 93)(v2, u"Control channel received Bunch.bClose") /* likely */;
        }
        v3 = a1->f0x10_64;
        if ((v3 & 0x2000000000000000) == 0) {
            a1->f0x10_64 = v3 | 0x2000000000000000;
            VCALL(a1, 86)(a1) /* likely */;
        }
        v1 = 1;
    }
    return v1;
}
