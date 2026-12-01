/* sub_140b64410 @ 0x140b64410
 * 135 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b64447 sub_140324c10
 *   0x140b64464 memcpy (import)
 *   0x140b64484 sub_140398300
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d567f8 u"%llu"
 * interface:
 *   signature: i64@rax sub_140b64410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b64410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64410_1) == 16, "");

struct s_140b64410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64410_0) == 65, "");

// 0x140b64410 sub_140b64410 (135 bytes)
// likely: the result (heuristic)
struct s_140b64410_1 *sub_140b64410(struct s_140b64410_0 *a1, struct s_140b64410_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    if (a1->f0x40_8 != 11) {
        sub_140398300(a2, u"%llu", a1->f0x0_64) /* likely */;
    } else {
        v1 = a1->f0x38_32;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v2;
        }
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, a1->f0x30_64, (int64_t)v3 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
