/* sub_1400b41f0 @ 0x1400b41f0
 * 921 bytes, 13 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b4590, unwind sub_1400b4680, unwind sub_1400b4770
 * calls:
 *   0x1400b4347 sub_140092130
 *   0x1400b4480 sub_140092130
 *   0x1400b44a6 sub_1400b2c20
 *   0x1400b4571 free (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * interface:
 *   signature: i64@rax sub_1400b41f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2c20_3; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

struct s_1400b2c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1400b41f0 sub_1400b41f0 (921 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b41f0(struct s_1400b2c20_2 *a1, uint64_t a2, struct s_1400b2c20_3 *a3)
{
    struct class_141fff7e0 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11;
    void *v7, *v8, *v12;
    uint64_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    local_48 = a2;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    v1 = (struct class_141fff7e0 *)local_48;
    v1->vt = (void *)&g_141fff7e0;
    *(uint64_u *)((void *)v1 + 16) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)v1 + 24) = 2;
    v2 = sub_140092130(16) /* likely */;
    v1->f0x20_64 = v2;
    v1->f0x28_32 = 0;
    *(uint128_u *)v2 = 0;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_78 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_68 = 0x1fffffffffffffff;
    *(uint64_u *)&local_68[8] = 2;
    v3 = sub_140092130(16) /* likely */;
    local_58 = v3;
    local_50 = 0;
    *(uint128_u *)v3 = 0;
    sub_1400b2c20(local_48, &local_78, a1, a3);
    local_78 = (uint64_t)&g_141fff7e0;
    v4 = *(uint64_u *)local_68;
    v5 = *(uint64_u *)&local_68[8];
    v6 = v4 < v5 ? v4 : v5;
    v7 = (void *)local_58;
    if (v6 == 0) {
        v8 = (void *)__clobbered_rdx;
        free(v7, v8, v5) /* likely */;
        return local_48;
    }
    v8 = v7 + (v6 << 3);
    v5 = v6 - 1;
    v9 = v6 & 7;
    if (v9 != 0) {
        v10 = 0;
        do {
            v8 = v8 - 8;
            *(uint64_u *)v8 = 0;
            v10 = v10 + 1;
        } while (v9 != v10);
        v6 = v6 - v10;
    }
    if (v5 >= 7) {
        v11 = 0;
        do {
            v12 = v8 + (v11 << 3);
            *(uint64_u *)(v12 - 8) = 0;
            *(uint64_u *)(v12 - 16) = 0;
            *(uint64_u *)(v12 - 24) = 0;
            *(uint64_u *)(v12 - 32) = 0;
            *(uint64_u *)(v12 - 40) = 0;
            *(uint64_u *)(v12 - 48) = 0;
            *(uint64_u *)(v12 - 56) = 0;
            *(uint64_u *)(v12 - 64) = 0;
            v11 = v11 - 8;
        } while (-v6 != v11);
    }
    free(v7, v8, v5) /* likely */;
    return local_48;
}
