/* sub_140e9bad0 @ 0x140e9bad0
 * 165 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9bb05 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9bad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9bad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bad0_1) == 48, "");

struct s_140e9bad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e9bad0_33 * */
    uint8_t _pad_0x138[312];
    uint64_t f0x270_64; /* struct s_140e9bad0_34 * */
    uint8_t _pad_0x278[80];
    uint64_t f0x2c8_64; /* struct s_140e9bad0_32 * */
    uint8_t _pad_0x2d0[16];
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
    uint8_t _pad_0x2e4[4];
    uint8_t f0x2e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bad0_0) == 745, "");

struct s_140e9bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bad0_32) == 124, "");

struct s_140e9bad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bad0_33) == 1368, "");

struct s_140e9bad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9bad0_34) == 104, "");

// 0x140e9bad0 sub_140e9bad0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140e9bad0(struct s_140e9bad0_0 *a1, struct s_140e9bad0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e9bad0_32 *v4;
    float v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((a1->f0x2e8_8 & 1) == 0) {
        v4 = (struct s_140e9bad0_32 *)a1->f0x2c8_64;
        if ((int32_t)v4->f0x78_32 >= 1) {
            v5 = *(float_u *)(a1->f0x130_64 + 1364);
            if (!(1.0f > v5 - a1->f0x2e0_f32)) {
                *(uint32_u *)a3 = !(v5 - v4->f0x68_f32 >= *(float_u *)(a1->f0x270_64 + 100));
                return;
            }
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
