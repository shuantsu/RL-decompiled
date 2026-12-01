/* class_141e157b8::vf85 @ 0x140d2bd50
 * name: class_141e157b8::vf85 (vtable); C name class_141e157b8__vf85
 * 123 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2bd76 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf85(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2bd50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2bd50_2) == 72, "");

// 0x140d2bd50 class_141e157b8__vf85 (123 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf85(uint64_t a1, void *a2, struct s_140d2bd50_2 *a3)
{
    void *v1;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 35)(v1, &shadow_3, *(uint64_u *)a2) /* likely */;
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 0;
    a3->f0x20_64 = 0;
    a3->f0x28_64 = 0;
    a3->f0x30_64 = 0;
    a3->f0x38_64 = 0;
    a3->f0x40_64 = 0;
    a3->f0x0_64 = shadow_3;
    a3->f0x40_8 = *(uint8_t *)&g_1425097b8;
    return 1;
}
