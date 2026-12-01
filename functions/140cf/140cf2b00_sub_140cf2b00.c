/* sub_140cf2b00 @ 0x140cf2b00
 * 185 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf2b35 sub_1402d7bd0
 *   0x140cf2b5c sub_140324c10
 *   0x140cf2ba6 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cf2b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* pointer */
    uint32_t f0x310_32;
    uint32_t f0x314_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2b00_0) == 792, "");

struct s_140cf2b00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2b00_1) == 48, "");

// 0x140cf2b00 sub_140cf2b00 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140cf2b00(struct s_140cf2b00_0 *a1, struct s_140cf2b00_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v8;
    void *v6, *v7, *v9;

    v1 = a1->f0x310_32;
    v2 = a1->f0x314_32;
    v3 = v1 + 1;
    a1->f0x310_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 48);
        a1->f0x314_32 = v4;
        v5 = a1->f0x308_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x308_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 4, 8) /* likely */;
        }
    }
    v6 = (void *)((int64_t)v1 * 48 + a1->f0x308_64);
    v7 = v6 + 16;
    *(uint64_u *)v7 = 0;
    *(uint32_u *)(v6 + 24) = a2->f0x18_32;
    v8 = a2->f0x20_64;
    *(uint64_u *)(v6 + 32) = v8;
    *(uint64_u *)(v6 + 40) = a2->f0x28_64;
    if ((a2->f0x18_8 & 0x40) != 0) {
        v9 = (void *)a2->f0x10_64;
        *(ptr_u *)v7 = v9;
        VCALL(v9, 1)(v9, v6, v8) /* likely */;
    }
    return;
}
