/* sub_141474a60 @ 0x141474a60
 * 360 bytes, 14 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141474aae sub_141474bd0
 *   0x141474ae6 sub_141474bd0
 *   0x141474b19 sub_141474bd0
 *   0x141474b53 sub_141474bd0
 *   0x141474b8b sub_141474bd0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141474a60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141474a60_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141474a60_32) == 40, "");

// 0x141474a60 sub_141474a60 (360 bytes)
// likely: the result (heuristic)
int32_t sub_141474a60(void *a1, uint64_t a2)
{
    struct s_141474a60_32 *v1, *v4, *v6;
    uint8_t v2;
    uint64_t v3, v5, v7, v9;
    uint32_t v8;

    v1 = *(ptr_u *)a1;
    v2 = (uint8_t)a2 << 4;
    v3 = v1->f0x8_64 >> 12;
    if ((uint32_t)(a2 + 2048) > 4095) {
        if (v3 >= v1->f0x10_64) {
            sub_141474bd0(v1, v3);
        }
        *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v3 << 3))) = v2 | 3;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v4 = *(ptr_u *)a1;
        v5 = v4->f0x8_64 >> 12;
        if (v5 >= v4->f0x10_64) {
            sub_141474bd0(v4, v5);
        }
        *(uint8_t *)((v4->f0x8_32 & 0xfff) + *(uint64_u *)(v4->f0x20_64 + (v5 << 3))) = (uint8_t)(a2 >> 4);
        v4->f0x8_64 = v4->f0x8_64 + 1;
        v6 = *(ptr_u *)a1;
        v7 = v6->f0x8_64 >> 12;
        if (v7 >= v6->f0x10_64) {
            sub_141474bd0(v6, v7);
        }
        *(uint8_t *)((v6->f0x8_32 & 0xfff) + *(uint64_u *)(v6->f0x20_64 + (v7 << 3))) = (uint8_t)(a2 >> 12);
        v8 = 3;
    } else {
        if (v3 >= v1->f0x10_64) {
            sub_141474bd0(v1, v3);
        }
        *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v3 << 3))) = v2 | 2;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v6 = *(ptr_u *)a1;
        v9 = v6->f0x8_64 >> 12;
        if (v9 >= v6->f0x10_64) {
            sub_141474bd0(v6, v9);
        }
        *(uint8_t *)((v6->f0x8_32 & 0xfff) + *(uint64_u *)(v6->f0x20_64 + (v9 << 3))) = (uint8_t)(a2 >> 4);
        v8 = 2;
    }
    v6->f0x8_64 = v6->f0x8_64 + 1;
    return v8;
}
