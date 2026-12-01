/* sub_140a38ba0 @ 0x140a38ba0
 * 324 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a38c05 sub_1405778a0
 *   0x140a38c4a (indirect)
 *   0x140a38c8d sub_140a38cf0
 * tail calls:
 *   sub_14057df40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a38ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a38ba0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38ba0_3) == 12, "");

struct s_14057df40_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a38ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a38cf0_2 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38ba0_32) == 32, "");

struct s_140a38ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38ba0_33) == 96, "");

struct s_140a38cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a38cf0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a38cf0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a38ba0 sub_140a38ba0 (324 bytes)
// likely: that there is no result (heuristic)
void sub_140a38ba0(void *a1, struct s_14057df40_1 *a2, struct s_14057df40_2 *a3, struct s_140a38ba0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_140a38ba0_32 *v1;
    struct s_140a38ba0_33 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    uint16_t v5;
    void *v7;
    struct s_140a38cf0_0 *v8;
    struct s_140a38cf0_1 *v9;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_140a38ba0_32 *)a10;
    v2 = (struct s_140a38ba0_33 *)a6;
    if (a4 != NULL) {
        v3 = v2->f0x20_8 & 1;
        v4 = v1->f0x1c_32;
        local_38 = v1->f0x18_32;
        local_34 = v4;
        local_30 = 0;
        if (v3 == 0) {
            sub_1405778a0(v2);
        }
        v5 = a4->f0xa_16;
        v6 = v5 > 15 ? 16 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 131)(v7, v2->f0x58_64, a4->f0x6_16, a4->f0x8_16, v6, &local_38, 0xffffffff) /* likely */;
        }
    }
    v8 = (struct s_140a38cf0_0 *)a5;
    v9 = (struct s_140a38cf0_1 *)a7;
    if (v8 != NULL) {
        sub_140a38cf0(v8, v9, v1->f0x0_64, (void *)v1 + 8, (void *)v1 + 16, (void *)v1 + 24, (void *)v1 + 32);
    }
    sub_14057df40(a1, a2, a3, a4, v8, v2, v9, __noarg, __noarg, (void *)v1 + 40); return;
}
