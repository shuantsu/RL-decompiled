/* class_141e157b8::vf87 @ 0x140d3f680
 * name: class_141e157b8::vf87 (vtable); C name class_141e157b8__vf87
 * 182 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3f6d0 sub_14038e7a0
 *   0x140d3f6e7 (indirect)
 *   0x140d3f70e sub_14038f780
 *   0x140d3f720 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: void class_141e157b8__vf87(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3f680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f680_2) == 12, "");

struct s_140d3f680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f680_32) == 192, "");

struct s_140d3f680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f680_33) == 136, "");

// 0x140d3f680 class_141e157b8__vf87 (182 bytes)
// likely: that there is no result (heuristic)
void class_141e157b8__vf87(uint64_t a1, void *a2, struct s_140d3f680_2 *a3)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3;
    struct s_140d3f680_33 *v5;
    uint8_t local_a8[128];
    uint64_t local_28;

    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)a2;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 184);
    if (a3->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)a3->f0x0_64;
    }
    v5 = (struct s_140d3f680_33 *)sub_14038e7a0(local_a8, v4);
    ((fn_t)v3)(*(uint64_u *)&g_14250dd70, v2, v5->f0x80_64) /* likely */;
    v6 = (void *)local_28;
    if (v6 != NULL) {
        *(uint8_t *)v6 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    return;
}
