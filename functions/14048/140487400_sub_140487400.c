/* sub_140487400 @ 0x140487400
 * 138 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048744d sub_140486f40
 *   0x14048745d sub_140486a10
 *   0x140487469 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b9dc4 g_1422b9dc4 read 4
 * interface:
 *   signature: i32@rax sub_140487400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140487400_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_140487400_32 * */
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487400_0) == 148, "");

struct s_140487400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487400_32) == 64, "");

// 0x140487400 sub_140487400 (138 bytes)
// likely: the result (heuristic)
int32_t sub_140487400(struct s_140487400_0 *a1)
{
    struct s_140487400_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_140487400_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        a1->f0x78_32 = *(uint32_u *)&g_1422b5160;
        a1->f0x7c_32 = *(uint32_u *)&g_1422b9dc4;
        a1->f0x80_64 = 0xffffffffffffffff;
        a1->f0x88_64 = 0xffffffffffffffff;
        a1->f0x90_32 = 0xffffffff;
        sub_140486f40(v1, (void *)a1 + 120);
        sub_140486a10(a1->f0x60_64, (void *)a1 + 176);
        v3 = (struct s_140487400_32 *)a1->f0x60_64;
        a1->f0x80_32 = (uint32_t)VCALL(v3, 11)(v3) /* likely */;
        v2 = *(uint32_u *)(a1->f0x60_64 + 60) == 0;
    }
    return v2;
}
