/* sub_140e9c180 @ 0x140e9c180
 * 411 bytes, 18 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c1bb (indirect)
 *   0x140e9c1e1 (indirect)
 *   0x140e9c206 (indirect)
 *   0x140e9c231 (indirect)
 *   0x140e9c253 sub_140396550
 *   0x140e9c2f3 sub_140f35770
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e8ff40 u"CancelRenderThumbnail(): unsupported size %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9c180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9c180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c180_1) == 48, "");

struct s_140e9c180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* struct s_140e9c180_32 * */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c180_0) == 164, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9c180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c180_32) == 52, "");

// 0x140e9c180 sub_140e9c180 (411 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c180(struct s_140e9c180_0 *a1, struct s_140e9c180_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10, v11, v14;
    uint8_t v9;
    struct s_140e9c180_32 *v12;
    int32_t v13, v16, v17;
    uint32_t v15;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = shadow_0;
    if (v9 >= (int32_t)a1->f0x70_32) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 1242, u"CancelRenderThumbnail(): unsupported size %d", v9) /* likely */;
        return;
    }
    if ((int32_t)a1->f0x90_32 < 1) {
        return;
    }
    v10 = shadow_1;
    v11 = shadow_3;
    v12 = (struct s_140e9c180_32 *)a1->f0x88_64;
    v13 = 0;
    do {
        if (v10 != v12->f0x8_64 || v11 != v12->f0x10_64) goto continue_b9;
        if (*(uint32_u *)(((uint64_t)v9 << 2) + a1->f0x68_64) != v12->f0x20_32) goto continue_b9;
        if ((int32_t)a1->f0xa0_32 < 1) {
            v12->f0x30_32 = v12->f0x30_32 | 2;
            return;
        }
        v14 = 0;
        v15 = 0;
        do {
            if (*(uint64_u *)(a1->f0x98_64 + v14 + 16) == v12->f0x0_64) {
                sub_140f35770((void *)a1 + 152, v15, 1, 1);
                v15 = v15 - 1;
                v14 = v14 - 56;
            }
            v16 = v15 + 1;
            v14 = v14 + 56;
            v15 = v16;
        } while ((int32_t)v15 < (int32_t)a1->f0xa0_32);
        v12->f0x30_32 = v12->f0x30_32 | 2;
        return;
    continue_b9:
        v17 = v13 + 1;
        v12 = (void *)v12 + 56;
        v13 = v17;
    } while (v13 < (int32_t)a1->f0x90_32);
    return;
}
