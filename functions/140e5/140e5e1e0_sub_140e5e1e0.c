/* sub_140e5e1e0 @ 0x140e5e1e0
 * 139 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e20f (indirect)
 *   0x140e5e253 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5e1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5e1e0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e5e1e0_1) == 48, "");

struct s_140e5e1e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e1e0_0) == 144, "");

// 0x140e5e1e0 sub_140e5e1e0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_140e5e1e0(struct s_140e5e1e0_0 *a1, struct s_140e5e1e0_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a1 + 96;
    if ((a1->f0x78_8 & 0x40) != 0) {
        v2 = (void *)a1->f0x70_64;
        VCALL(v2, 2)(v2, v1, a1->f0x80_64) /* likely */;
    }
    *(uint128_u *)v1 = 0;
    *(uint128_u *)&a1->f0x70_64 = 0;
    *(uint128_u *)&a1->f0x80_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = a2->f0x18_32;
    v3 = a2->f0x20_64;
    a1->f0x80_64 = v3;
    a1->f0x88_64 = a2->f0x28_64;
    if ((a2->f0x18_8 & 0x40) != 0) {
        v4 = (void *)a2->f0x10_64;
        a1->f0x70_64 = (uint64_t)v4;
        VCALL(v4, 1)(v4, v1, v3) /* likely */;
    }
    return;
}
