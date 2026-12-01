/* sub_140d08990 @ 0x140d08990
 * 544 bytes, 19 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d089d1 (indirect)
 *   0x140d08a06 (indirect)
 *   0x140d08a22 (indirect)
 *   0x140d08a6b (indirect)
 *   0x140d08a9e (indirect)
 *   0x140d08ac9 (indirect)
 *   0x140d08af1 sub_140d16e80
 *   0x140d08b0d sub_14038f5c0
 *   0x140d08b25 class_141e194c0::class_141e194c0
 *   0x140d08b4b sub_140c0bf80
 *   0x140d08b78 sub_1409c8230
 *   0x140d08b99 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e1c7c8 g_141e1c7c8 stored
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250bb80 g_14250bb80 read|write 1
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250e2c0 g_14250e2c0 arg
 * interface:
 *   signature: void sub_140d08990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d08990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d08990_1) == 48, "");

struct class_141e1c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d08990 sub_140d08990 (544 bytes)
// likely: that there is no result (heuristic)
void sub_140d08990(uint64_t a1, struct s_140d08990_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v17, v18, v19;
    uint8_t v13, v14;
    struct class_141e1c7c8 *v15;
    int32_t v16;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    shadow_2 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, /*out rax*/ &v12) /* likely */;
    }
    if (*(uint32_u *)&g_14250dd18 != 0) {
        v13 = *(uint8_t *)&g_14250bb80;
        if (v13 == 1) {
            v14 = v13;
        } else if (v13 != 2) {
            *(uint8_t *)&g_14250bb80 = 1;
            v15 = (struct class_141e1c7c8 *)sub_14038f5c0(56) /* likely */;
            local_48 = (uint64_t)v15;
            if (v15 != NULL) {
                class_141e194c0__ctor((struct class_141e194c0 *)v15, a1);
                v15->vt = (void *)&g_141e1c7c8;
                v15->f0x28_64 = 0;
                v15->f0x30_64 = 0;
            }
            sub_140c0bf80(*(uint64_u *)&g_14250dd08, v15);
            v14 = *(uint8_t *)&g_14250bb80;
        } else {
            sub_140d16e80(v6 != 0 ? v6 : (uint64_t)&local_40, &g_14250e2c0);
            *(uint8_t *)&g_14250bb80 = 0;
            v14 = 2;
        }
    } else {
        v14 = 2;
    }
    *(uint8_t *)a3 = v14;
    v16 = *(uint32_u *)local_38;
    if (v16 >= 1) {
        v17 = 0;
        v18 = (uint32_t)v16;
        do {
            sub_1409c8230(local_40 + v17);
            v17 = v17 + 280;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    *(uint64_u *)local_38 = 0;
    v19 = local_40;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
