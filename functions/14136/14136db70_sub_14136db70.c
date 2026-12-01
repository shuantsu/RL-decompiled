/* sub_14136db70 @ 0x14136db70
 * 187 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136dbb2 sub_14136d8e0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136db70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136d540_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14136db70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136db70_0) == 24, "");

struct s_14136db70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[12];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136db70_32) == 64, "");

// 0x14136db70 sub_14136db70 (187 bytes)
// likely: that there is no result (heuristic)
void sub_14136db70(struct s_14136db70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_14136db70_32 *v4;

    v1 = a1->f0x8_64;
    if (a2 >= v1) {
        if (a2 > a1->f0x10_64) {
            v2 = (a2 >> 2) + a2;
            sub_14136d8e0(a1, a1, v2);
        }
    } else if (a2 < a1->f0x10_64 >> 1) {
        v3 = a2;
        sub_14136d8e0(a1, a1, v3);
    }
    a1->f0x8_64 = a2;
    if (a2 <= v1) {
        return;
    }
    v4 = (struct s_14136db70_32 *)((v1 << 6) + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v5 = a2 - v1;
    do {
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
            v4->f0x28_64 = 0;
            v4->f0x30_64 = 0;
            v4->f0x38_64 = 0;
            v4->f0x0_32 = 0x3f800000;
            v4->f0x14_32 = 0x3f800000;
            v4->f0x28_32 = 0x3f800000;
            v4->f0x3c_32 = 0x3f800000;
        }
        v4 = (void *)v4 + 64;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
