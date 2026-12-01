/* sub_140a6f6b0 @ 0x140a6f6b0
 * 290 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f6fc sub_1404b91f0
 *   0x140a6f71a (indirect)
 *   0x140a6f762 (indirect)
 *   0x140a6f779 (indirect)
 *   0x140a6f792 sub_140324820
 *   0x140a6f7ad sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a6f6b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6f6b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[16];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[92];
            uint64_t f0x148_64; /* struct s_140a6f6b0_32 * */
            uint8_t _pad_0x150[4];
            uint32_t f0x154_32;
            uint64_t f0x158_64; /* pointer */
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f6b0_0) == 360, "");

struct s_140a6f6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f6b0_32) == 304, "");

struct s_140a6f6b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f6b0_33) == 16, "");

// 0x140a6f6b0 sub_140a6f6b0 (290 bytes)
// likely: that there is no result (heuristic)
void sub_140a6f6b0(struct s_140a6f6b0_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v8, v9;
    struct s_140a6f6b0_33 *v5;
    uint32_t v6, v7;

    sub_1404b91f0(((a1->f0xe8_32 & 0x40000) == 0 ? (uint32_t)0x5df0 : 0x5e28) + *(uint64_u *)(a1->f0x148_64 + 296), a1->f0x154_32, 1);
    while (a1->f0x160_32 != 0) {
        v1 = *(ptr_u *)a1->f0x158_64;
        VCALL(v1, 1)(v1) /* likely */;
    }
    v2 = a1->f0x160_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x158_64 + 8);
            if (v5 == NULL) goto continue_b8;
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 != 1) goto continue_b8;
            VCALL(v5, 0)(v5) /* likely */;
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 1)(v5) /* likely */;
            }
        continue_b8:
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a1->f0x160_64 = 0;
    v8 = a1->f0x158_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x158_64 = 0;
    }
    a1->f0xd0_64 = 0;
    v9 = a1->f0xc0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0xc0_64 = 0;
    }
    return;
}
