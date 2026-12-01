/* sub_141052860 @ 0x141052860
 * 355 bytes, 28 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141052886 sub_140fb06d0
 *   0x141052895 sub_140fe2f40
 *   0x1410528a5 (indirect)
 *   0x1410528ae sub_141006900
 *   0x1410528e5 sub_14100bb40
 *   0x1410528f8 (indirect)
 *   0x141052902 void AK::MemoryMgr::Free(int, void*)
 *   0x141052910 sub_140f9a400
 *   0x141052995 void AK::MemoryMgr::Free(int, void*)
 *   0x1410529b0 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142518d30 g_142518d30 read|write 8
 * interface:
 *   signature: void sub_141052860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141052860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140f9a400_0 * */
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_141052860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052860_1) == 56, "");

struct s_141052860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[248];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052860_0) == 296, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_141052860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052860_32) == 101, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_141052860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22528];
    uint64_t f0x5800_64; /* struct s_141052860_33 * */
    uint32_t f0x5808_32;
    uint8_t _pad_0x580c[4];
    uint64_t f0x5810_64; /* struct s_141052860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052860_33) == 22552, "");

// 0x141052860 sub_141052860 (355 bytes)
// likely: that there is no result (heuristic)
void sub_141052860(struct s_141052860_0 *a1, struct s_141052860_1 *a2)
{
    struct s_141052860_32 *v1;
    uint32_t v2, v4, v11;
    uint8_t v3;
    struct s_140f9a400_0 *v5;
    struct s_141052860_33 *v6, *v7, *v8;
    uint64_t v9, v10;

    sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, a1->f0x120_64, a2);
    sub_140fe2f40(*(uint64_u *)&g_142517c18, a2->f0x2c_32);
    VCALL(a1, 36)(a1, 1) /* likely */;
    sub_141006900(a1);
    v1 = (struct s_141052860_32 *)a2->f0x30_64;
    v2 = v1->f0x60_32;
    if (v2 > 1) {
        v3 = 1;
    } else if (v1->f0x64_8 == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = v2 - 1;
    v1->f0x60_32 = v4;
    if (v2 == 1) {
        sub_14100bb40(v1);
    } else if (v3 != 0 && v4 <= 1 && v1->f0x64_8 != 0) {
        sub_14100bb40(v1);
    }
    if (v1->f0x60_32 == 0) {
        VCALL(v1, 0)(v1, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    v5 = (struct s_140f9a400_0 *)a2->f0x18_64;
    if (v5 != NULL) {
        sub_140f9a400(v5);
    }
    v6 = *(ptr_u *)&g_142518d30;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = NULL;
        for (;;) {
            if ((uint64_t)a2 >= (uint64_t)v6 && (uint64_t)a2 < (uint64_t)&v6->f0x5800_64) break;
            v8 = (struct s_141052860_33 *)v6->f0x5800_64;
            if (v8 == NULL) {
                v7 = v6;
                v6 = v8;
                break;
            }
            v7 = v6;
            v6 = v8;
        }
    }
    v9 = v6->f0x5810_64;
    if (v9 != 0) {
        a2->f0x0_64 = v9;
        v6->f0x5810_64 = (uint64_t)a2;
    } else {
        v6->f0x5810_64 = (uint64_t)a2;
        a2->f0x0_64 = v9;
    }
    v6->f0x5808_32 = v6->f0x5808_32 + 1;
    if (v6->f0x5808_32 == 128) {
        v10 = v6->f0x5800_64;
        if ((uint64_t)v6 != *(uint64_u *)&g_142518d30) {
            v7->f0x5800_64 = v10;
        } else {
            *(uint64_u *)&g_142518d30 = v10;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    }
    v11 = a1->f0x24_32;
    a1->f0x24_32 = v11 - 1;
    if (v11 == 1) {
        VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    }
    return;
}
