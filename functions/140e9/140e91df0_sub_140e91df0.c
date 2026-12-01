/* sub_140e91df0 @ 0x140e91df0
 * 212 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e91e2b (indirect)
 *   0x140e91e56 (indirect)
 *   0x140e91eb4 sub_140f46f90
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e91df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e91df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91df0_1) == 48, "");

struct s_140e91df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140e91df0_32 * */
    uint8_t _pad_0x290[104];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91df0_0) == 764, "");

struct s_140e91df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140e91df0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91df0_32) == 2056, "");

struct s_140e91df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91df0_33) == 168, "");

struct s_140e91df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91df0_34) == 384, "");

// 0x140e91df0 sub_140e91df0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_140e91df0(struct s_140e91df0_0 *a1, struct s_140e91df0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    uint32_t v7, v9;
    uint8_t v8;
    struct s_140e91df0_34 *v10;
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
    v7 = a1->f0x2f8_32;
    if (((uint8_t)v7 & 1) == 0) {
        v8 = v7;
    } else {
        v9 = v7 & 0xfffffffe;
        a1->f0x2f8_32 = v9;
        v8 = v9;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x288_64 + 2048) + 160) + ((int64_t)(int32_t)shadow_0 << 3));
    if ((v8 & 2) == 0) {
        if (!(v10->f0x17c_f32 > 0.0f)) {
            return;
        }
    } else if (!(0.0f > v10->f0x17c_f32)) {
        return;
    }
    sub_140f46f90(a1);
    return;
}
