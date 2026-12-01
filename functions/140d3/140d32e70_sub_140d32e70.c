/* sub_140d32e70 @ 0x140d32e70
 * 179 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32ef0 sub_140324c10
 *   0x140d32f10 memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d32e70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d32e70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32e70_1) == 16, "");

struct s_140d32e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2416];
    uint64_t f0x970_64; /* pointer */
    uint32_t f0x978_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32e70_0) == 2428, "");

// 0x140d32e70 sub_140d32e70 (179 bytes)
// likely: the result (heuristic)
struct s_140d32e70_1 *sub_140d32e70(struct s_140d32e70_0 *a1, struct s_140d32e70_1 *a2, uint32_t a3)
{
    int32_t v1, v4, v7, v9;
    void *v2, *v3, *v6;
    int64_t v5;
    uint64_t v8;

    v1 = a1->f0x978_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x970_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint32_u *)v3 != a3) goto continue_140d32ea8;
            v6 = v2 + (int64_t)v4 * 24;
            v7 = *(uint32_u *)(v6 + 16);
            a2->f0x0_64 = 0;
            a2->f0x8_32 = v7;
            a2->f0xc_32 = v7;
            if (v7 < 1) {
                v8 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                a2->f0x0_64 = v8;
            }
            v9 = a2->f0x8_32;
            if (v9 == 0) {
                return a2;
            }
            memcpy(v8, *(uint64_u *)(v6 + 8), (int64_t)v9 << 1) /* likely */;
            return a2;
        continue_140d32ea8:
            v5 = v5 + 1;
            v3 = v3 + 24;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
