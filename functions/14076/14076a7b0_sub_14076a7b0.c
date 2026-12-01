/* sub_14076a7b0 @ 0x14076a7b0
 * 1341 bytes, 37 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076a815 (indirect)
 *   0x14076a83a sub_140324c10
 *   0x14076a86e sub_140324c10
 *   0x14076a8a5 sub_140324c10
 *   0x14076a904 (indirect)
 *   0x14076a925 sub_140324c10
 *   0x14076a958 sub_140324c10
 *   0x14076a975 sub_14076a700
 *   0x14076a983 sub_14076a700
 *   0x14076a9db (indirect)
 *   0x14076a9fc sub_140324c10
 *   0x14076aa33 sub_1406e4c90
 *   0x14076aa3f sub_1406e7690
 *   0x14076aa79 sub_1403b7ad0
 *   0x14076aa91 class_141b72ed8::class_141b72ed8 (2)
 *   0x14076aac4 sub_140324c10
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b83da8 g_141b83da8 stored
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fd640 g_1424fd640 read|write 8
 * interface:
 *   signature: void sub_14076a7b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076a7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b7ad0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct class_234 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[1140];
    uint64_t f0x584_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076a7b0_0) == 1420, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b83da8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64 */

// 0x14076a7b0 sub_14076a7b0 (1341 bytes)
// likely: that there is no result (heuristic)
void sub_14076a7b0(struct s_14076a7b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v8, *v15;
    uint64_t v2, v3, v4, v6, v7, v9, v11, v14, v16, v17;
    struct s_1403b7ad0_1 *v10;
    struct s_1403b7ad0_0 *v12;
    struct class_141b83da8 *v13;

    v1 = *(ptr_u *)&g_1423b0d88;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a1->f0x78_64, (void *)a1 + 104, 0, a1->f0x70_32, 0xffffffff, 64, sub_140421180, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    a1->f0x70_32 = 0;
    if (a1->f0x74_32 != 0) {
        a1->f0x74_32 = 0;
        v2 = a1->f0x68_64;
        if (v2 != 0) {
            a1->f0x68_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0xe8_32 = 0;
    if (a1->f0xec_32 != 0) {
        a1->f0xec_32 = 0;
        v3 = a1->f0xe0_64;
        if (v3 != 0) {
            a1->f0xe0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v4 = a1->f0xf0_64;
        if (v4 != 0) {
            a1->f0xf0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = *(ptr_u *)&g_1423b0d88;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5, a1->f0x90_64, (void *)a1 + 128, 0, a1->f0x88_32, 0xffffffff, 24, sub_1404211c0, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
    }
    a1->f0x88_32 = 0;
    if (a1->f0x8c_32 != 0) {
        a1->f0x8c_32 = 0;
        v6 = a1->f0x80_64;
        if (v6 != 0) {
            a1->f0x80_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    a1->f0x108_32 = 0;
    if (a1->f0x10c_32 != 0) {
        a1->f0x10c_32 = 0;
        v7 = a1->f0x100_64;
        if (v7 != 0) {
            a1->f0x100_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    if (a2 != 0) {
        sub_14076a700((void *)a1 + 152, 0);
        sub_14076a700((void *)a1 + 176, 0);
        v8 = *(ptr_u *)&g_1423b0d88;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8, a1->f0xd8_64, (void *)a1 + 200, 0, a1->f0xd0_32, 0xffffffff, 96, sub_140421190, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
        }
        a1->f0xd0_32 = 0;
        if (a1->f0xd4_32 != 0) {
            a1->f0xd4_32 = 0;
            v9 = a1->f0xc8_64;
            if (v9 != 0) {
                a1->f0xc8_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
    }
    if (a3 != 0) {
        v10 = (struct s_1403b7ad0_1 *)a1->f0x40_64;
        v11 = *(uint64_u *)&g_1423b8e68;
        v12 = *(ptr_u *)&g_1424fd640;
        if (v12 == NULL) {
            *(uint64_u *)&g_1424fd640 = sub_1406e4c90(u"Engine");
            sub_1406e7690();
            v12 = *(ptr_u *)&g_1424fd640;
        }
        v13 = (struct class_141b83da8 *)sub_1403b7ad0(v12, v10, 0, 0x100000000, 0, v11, 0, 0, 0);
        if (v13 != NULL) {
            class_141b72ed8__ctor_2((struct class_141b72ed8 *)v13);
            v13->vt = (void *)&g_141b83da8;
            v13->f0x60_64 = 0;
            v13->f0x68_64 = 0;
            v14 = v13->f0x60_64;
            if (v14 != 0) {
                v13->f0x60_64 = sub_140324c10(v14, 0, 8) /* likely */;
            }
            v13->f0x70_64 = (uint64_t)v13;
        }
        a1->f0x60_64 = (uint64_t)v13;
    }
    a1->f0x584_64 = 4;
    v15 = (void *)a1 + 1480;
    v16 = 1;
    v17 = 4;
    do {
        *(uint64_u *)(v15 - 56) = 0;
        *(uint64_u *)(v15 - 40) = v16;
        *(uint64_u *)(v15 - 32) = 0xffffffffffffffff;
        *(uint64_u *)(v15 - 24) = 0;
        *(uint64_u *)(v15 - 8) = rol64(v16, 1);
        *(uint64_u *)v15 = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 8) = 0;
        *(uint64_u *)(v15 + 24) = rol64(v16, 2);
        *(uint64_u *)(v15 + 32) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 40) = 0;
        *(uint64_u *)(v15 + 56) = rol64(v16, 3);
        *(uint64_u *)(v15 + 64) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 72) = 0;
        *(uint64_u *)(v15 + 88) = rol64(v16, 4);
        *(uint64_u *)(v15 + 96) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 104) = 0;
        *(uint64_u *)(v15 + 120) = rol64(v16, 5);
        *(uint64_u *)(v15 + 128) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 136) = 0;
        *(uint64_u *)(v15 + 152) = rol64(v16, 6);
        *(uint64_u *)(v15 + 160) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 168) = 0;
        *(uint64_u *)(v15 + 184) = rol64(v16, 7);
        *(uint64_u *)(v15 + 192) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 200) = 0;
        *(uint64_u *)(v15 + 216) = rol64(v16, 8);
        *(uint64_u *)(v15 + 224) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 232) = 0;
        *(uint64_u *)(v15 + 248) = rol64(v16, 9);
        *(uint64_u *)(v15 + 256) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 264) = 0;
        *(uint64_u *)(v15 + 280) = rol64(v16, 10);
        *(uint64_u *)(v15 + 288) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 296) = 0;
        *(uint64_u *)(v15 + 312) = rol64(v16, 11);
        *(uint64_u *)(v15 + 320) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 328) = 0;
        *(uint64_u *)(v15 + 344) = rol64(v16, 12);
        *(uint64_u *)(v15 + 352) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 360) = 0;
        *(uint64_u *)(v15 + 376) = rol64(v16, 13);
        *(uint64_u *)(v15 + 384) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 392) = 0;
        *(uint64_u *)(v15 + 408) = rol64(v16, 14);
        *(uint64_u *)(v15 + 416) = 0xffffffffffffffff;
        *(uint64_u *)(v15 + 424) = 0;
        *(uint64_u *)(v15 + 440) = rol64(v16, 15);
        *(uint64_u *)(v15 + 448) = 0xffffffffffffffff;
        v15 = v15 + 512;
        v16 = rol64(v16, 16);
        v17 = v17 - 1;
    } while (v17 != 0);
    return;
}
