/* sub_140999a90 @ 0x140999a90
 * 304 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140999af8 sub_1409a3cc0
 *   0x140999b3c sub_140324c10
 *   0x140999b5f memcpy (import)
 *   0x140999b6f sub_1403c4d50
 *   0x140999b9a sub_140396550
 *   0x140999baf sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf5a80 u"Cannot initialize '%s' because it has no ConstraintSetup"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140999a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140999a90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140999a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[556];
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint64_t f0x278_64; /* struct s_140999a90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a90_0) == 640, "");

struct s_140999a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[96];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[32];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a90_32) == 256, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140999a90 sub_140999a90 (304 bytes)
// likely: that there is no result (heuristic)
void sub_140999a90(struct s_140999a90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140999a90_32 *v1;
    float v2;
    uint64_t v3, v5, v7;
    uint32_t v4;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140999a90_32 *)a1->f0x278_64;
    if (v1 != NULL) {
        a1->f0x268_64 = a2;
        a1->f0x270_64 = a3;
        v1->f0x68_64 = a4;
        *(uint64_u *)(a1->f0x278_64 + 112) = a5;
        v2 = as_f32(a6);
        if (v2 > 0.0f) {
            v3 = a1->f0x278_64 + 216;
            *(uint32_u *)v3 = *(uint32_u *)v3 | 4;
            *(float_u *)(a1->f0x278_64 + 252) = v2;
        }
        sub_1409a3cc0(a1);
        VCALL(a1, 144)(a1) /* likely */; return;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_18);
        v4 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v5;
        v6 = *(uint32_u *)local_10;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Cannot initialize '%s' because it has no ConstraintSetup", v4 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
