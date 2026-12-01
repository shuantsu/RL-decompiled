/* class_141e157b8::vf86 @ 0x140d419d0
 * name: class_141e157b8::vf86 (vtable); C name class_141e157b8__vf86
 * 270 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41a2e sub_14038e7a0
 *   0x140d41a4c sub_14038e7a0
 *   0x140d41a66 (indirect)
 *   0x140d41a8e sub_14038f780
 *   0x140d41ab9 sub_14038f780
 *   0x140d41acb __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: void class_141e157b8__vf86(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d419d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d419d0_2) == 12, "");

struct s_140d419d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d419d0_3) == 12, "");

struct s_140d419d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d419d0_32) == 168, "");

struct s_140d419d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d419d0_33) == 136, "");

struct s_140d419d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d419d0_34) == 136, "");

// 0x140d419d0 class_141e157b8__vf86 (270 bytes)
// likely: that there is no result (heuristic)
void class_141e157b8__vf86(uint64_t a1, void *a2, struct s_140d419d0_2 *a3, struct s_140d419d0_3 *a4)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5;
    struct s_140d419d0_34 *v7;
    uint8_t local_158[128];
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)a2;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 160);
    if (a4->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)a4->f0x0_64;
    }
    v5 = *(uint64_u *)(sub_14038e7a0(local_c8, v4) + 128);
    if (a3->f0x8_32 == 0) {
        v6 = (void *)&g_141a682c0;
    } else {
        v6 = (void *)a3->f0x0_64;
    }
    v7 = (struct s_140d419d0_34 *)sub_14038e7a0(local_158, v6);
    ((fn_t)v3)(*(uint64_u *)&g_14250dd70, v2, v7->f0x80_64, v5) /* likely */;
    v8 = (void *)local_d8;
    if (v8 != NULL) {
        *(uint8_t *)v8 = 0;
        if (local_d8 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    v9 = (void *)local_48;
    if (v9 != NULL) {
        *(uint8_t *)v9 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    return;
}
