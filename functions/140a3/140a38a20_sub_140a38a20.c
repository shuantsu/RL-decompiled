/* sub_140a38a20 @ 0x140a38a20
 * 382 bytes, 6 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a38a98 sub_1404badb0
 *   0x140a38af4 sub_140a38ba0
 *   0x140a38b30 sub_1405778a0
 *   0x140a38b7a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a38a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bb510_3; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_2; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_140a38a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38a20_32) == 68, "");

struct s_140a38a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38a20_33) == 104, "");

struct s_140a38a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint16_t f0x64_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38a20_34) == 102, "");

// 0x140a38a20 sub_140a38a20 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140a38a20(void *a1, struct s_14057df40_1 *a2, struct s_14057df40_2 *a3, struct s_1404bb510_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_140a38a20_32 *v5;
    struct s_140a38a20_33 *v7;
    struct s_140a38a20_34 *v8;
    uint8_t v9;
    uint32_t v10, v12;
    uint16_t v11;
    void *v13;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a9;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    sub_1404badb0(a1 + 16, a2, a3, a4, v4, v3, a7, v2, v1, a10 + 80);
    v5 = (struct s_140a38a20_32 *)a10;
    v6 = v4 == 0 ? 0 : v4 + 12;
    v7 = (struct s_140a38a20_33 *)a7;
    a6 = v6;
    sub_140a38ba0(a1, a2, a3, a4 == NULL ? 0 : (uint64_t)a4 + 6, v6, v3, v7, v2, v1, v5);
    v8 = (struct s_140a38a20_34 *)a6;
    if (v8 == NULL) {
        return;
    }
    v9 = v7->f0x20_8 & 1;
    v10 = v5->f0x3c_32;
    local_38 = v5->f0x38_32;
    local_30 = v5->f0x40_32;
    local_34 = v10;
    if (v9 == 0) {
        sub_1405778a0(v7);
    }
    v11 = v8->f0x64_16;
    v12 = v11 > 11 ? 12 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 134)(v13, v7->f0x60_64, v8->f0x60_16, v8->f0x62_16, v12, &local_38, 0xffffffff) /* likely */;
    }
    return;
}
