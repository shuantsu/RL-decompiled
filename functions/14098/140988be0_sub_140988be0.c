/* sub_140988be0 @ 0x140988be0
 * 258 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140988c2c (indirect)
 *   0x140988c57 (indirect)
 *   0x140988c6f sub_14096d4e0
 *   0x140988caa (indirect)
 *   0x140988cc2 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140988be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140988be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988be0_1) == 48, "");

struct s_140988be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_14096d4e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988be0_0) == 480, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140988be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988be0_32) == 388, "");

// 0x140988be0 sub_140988be0 (258 bytes)
// likely: that there is no result (heuristic)
void sub_140988be0(struct s_140988be0_0 *a1, struct s_140988be0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v12;
    uint64_t v2, v6, v8;
    uint8_t v3;
    struct s_14096d4e0_0 *v7;
    struct s_140988be0_32 *v9;
    float v10;
    uint128_t v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_14096d4e0_0 *)a1->f0x1d8_64;
    v8 = shadow_0;
    if (v7 != NULL) {
        v9 = (struct s_140988be0_32 *)sub_14096d4e0(v7, 0xffffffff);
        if (v9 != NULL) {
            v10 = v9->f0x180_f32;
            if (!(v10 > 0.0f)) {
                v11 = 0x7f7fffff;
                *(uint32_u *)a3 = v11;
                return;
            }
            v11 = insert128(0x3f800000, as_u32(1.0f / v10), 0, 32);
            *(uint32_u *)a3 = v11;
            return;
        }
    }
    v12 = (void *)VCALL(a1, 141)(a1, v8) /* likely */;
    if (v12 == NULL) {
        v11 = 0x3f800000;
        *(uint32_u *)a3 = v11;
        return;
    }
    v11 = VCALL(v12, 46)(v12) /* likely */;
    *(uint32_u *)a3 = v11;
    return;
}
