/* sub_1410578b0 @ 0x1410578b0
 * 325 bytes, 28 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410578eb class_141f20eb0::class_141f20eb0 (2)
 *   0x1410578f8 void AK::MemoryMgr::Free(int, void*)
 *   0x141057929 void AK::MemoryMgr::Free(int, void*)
 *   0x141057954 sub_140fe2f40
 *   0x141057973 (indirect)
 *   0x14105797e sub_14104dd00
 *   0x1410579ba sub_14100bb40
 *   0x1410579cc (indirect)
 *   0x1410579d6 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_1410578b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410578b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410578b0_32 * */
    uint64_t f0x10_64; /* struct s_1410578b0_33 * */
    uint8_t _pad_0x18[60];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410578b0_0) == 136, "");

struct class_141f20eb0; /* likely: a class, its layout is in types.h */

struct s_1410578b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[256];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410578b0_32) == 297, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1410578b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410578b0_33) == 101, "");

// 0x1410578b0 sub_1410578b0 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1410578b0(struct s_1410578b0_0 *a1)
{
    void *v1, *v3;
    struct class_141f20eb0 *v2;
    struct s_1410578b0_32 *v4, *v5;
    uint32_t v6, v8, v10;
    struct s_1410578b0_33 *v7;
    uint8_t v9;

    v1 = (void *)a1->f0x78_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x80_32 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                class_141f20eb0__ctor_2(v2);
                AK__MemoryMgr__Free(16) /* likely */;
            }
            v3 = (void *)a1->f0x78_64;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)a1->f0x80_32 << 3));
        v1 = v3;
    }
    if (v1 != NULL) {
        a1->f0x80_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x78_64 = 0;
        a1->f0x84_32 = 0;
    }
    v4 = (struct s_1410578b0_32 *)a1->f0x8_64;
    if (v4 != NULL) {
        if (v4->f0x128_8 != 0) {
            sub_140fe2f40(*(uint64_u *)&g_142517c18, a1->f0x54_32);
        }
        v5 = (struct s_1410578b0_32 *)a1->f0x8_64;
        v6 = v5->f0x24_32;
        v5->f0x24_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(&v5->f0x10_64, 3)((void *)v5 + 16) /* likely */;
        }
        a1->f0x8_64 = 0;
    }
    sub_14104dd00((void *)a1 + 96);
    v7 = (struct s_1410578b0_33 *)a1->f0x10_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x60_32;
    if (v8 > 1) {
        v9 = 1;
    } else if (v7->f0x64_8 == 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    v10 = v8 - 1;
    v7->f0x60_32 = v10;
    if (v8 == 1) {
        sub_14100bb40(v7);
    } else if (v9 != 0 && v10 <= 1 && v7->f0x64_8 != 0) {
        sub_14100bb40(v7);
    }
    if (v7->f0x60_32 == 0) {
        VCALL(v7, 0)(v7, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    a1->f0x10_64 = 0;
    return;
}
