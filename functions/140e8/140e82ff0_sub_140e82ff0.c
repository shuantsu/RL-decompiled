/* sub_140e82ff0 @ 0x140e82ff0
 * 235 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8302b (indirect)
 *   0x140e83056 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e82ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e82ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82ff0_1) == 48, "");

struct s_140e82ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e82ff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82ff0_0) == 136, "");

struct s_140e82ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140e82ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82ff0_32) == 200, "");

struct s_140e82ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82ff0_33) == 212, "");

// 0x140e82ff0 sub_140e82ff0 (235 bytes)
// likely: that there is no result (heuristic)
void sub_140e82ff0(struct s_140e82ff0_0 *a1, struct s_140e82ff0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    struct s_140e82ff0_32 *v7;
    struct s_140e82ff0_33 *v8;
    float v9, v11;
    uint32_t v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140e82ff0_32 *)a1->f0x80_64;
    if (v7 != NULL) {
        v8 = (struct s_140e82ff0_33 *)v7->f0xc0_64;
        v9 = as_f32(shadow_0) * 1000.0f;
        v10 = v8->f0xd0_32;
        if (((uint8_t)v10 & 1) == 0) {
            v8->f0xc8_f32 = v9;
            v8->f0xd0_32 = v10 | 1;
            v8->f0xcc_f32 = v9;
            return;
        }
        v11 = f32_min_x86(v8->f0xc8_f32, v9);
        v8->f0xcc_f32 = f32_max_x86(v8->f0xcc_f32, v9);
        v8->f0xc8_f32 = v11;
    }
    return;
}
