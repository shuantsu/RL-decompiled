/* sub_141474380 @ 0x141474380
 * 239 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414743bc sub_141474bd0
 *   0x1414743f9 sub_141474bd0
 *   0x141474436 sub_141474bd0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141474380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141474380_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474380_32) == 40, "");

// 0x141474380 sub_141474380 (239 bytes)
// likely: the result (heuristic)
int32_t sub_141474380(void *a1, uint64_t a2)
{
    struct s_141474380_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 >> 12;
    if ((uint32_t)(a2 + 64) > 127) {
        if (v2 >= v1->f0x10_64) {
            sub_141474bd0(v1, v2);
        }
        *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v2 << 3))) = ((uint8_t)a2 << 1) | 1;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64 >> 12;
        if (v3 >= v1->f0x10_64) {
            sub_141474bd0(v1, v3);
        }
        *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v3 << 3))) = (uint8_t)(a2 >> 7);
        v4 = 2;
    } else {
        if (v2 >= v1->f0x10_64) {
            sub_141474bd0(v1, v2);
        }
        *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v2 << 3))) = (uint8_t)a2 << 1;
        v4 = 1;
    }
    v1->f0x8_64 = v1->f0x8_64 + 1;
    return v4;
}
