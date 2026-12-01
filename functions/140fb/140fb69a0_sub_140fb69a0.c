/* sub_140fb69a0 @ 0x140fb69a0
 * 328 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb6a38 sub_14102f030
 *   0x140fb6a4d (indirect)
 *   0x140fb6a5a (indirect)
 *   0x140fb6a6b sub_140fe2f40
 *   0x140fb6a86 (indirect)
 *   0x140fb6a91 (indirect)
 *   0x140fb6a99 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x142518a60 g_142518a60 read|write 4
 * interface:
 *   signature: i32@rax sub_140fb69a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb69a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb69a0_32 * */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_140fb69a0_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[40];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb69a0_0) == 140, "");

struct s_140fb69a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140fb69a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb69a0_32) == 24, "");

struct s_140fb69a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb69a0_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb69a0_33) == 52, "");

struct s_140fb69a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb69a0_34) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb69a0 sub_140fb69a0 (328 bytes)
// likely: the result (heuristic)
int32_t sub_140fb69a0(struct s_140fb69a0_0 *a1)
{
    struct s_140fb69a0_32 *v1, *v2;
    uint8_t v3;
    struct s_140fb69a0_33 *v4;
    uint64_t v5;
    struct s_140fb69a0_34 *v6, *v8, *v9, *v10, *v12;
    uint16_t v7;
    uint32_t v11, v13;
    uint32_t local_58;

    v1 = (struct s_140fb69a0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1;
    v3 = 0;
    while (v1->f0x8_32 <= a1->f0x88_32) {
        v4 = (struct s_140fb69a0_33 *)v1->f0x10_64;
        v5 = v1->f0x0_64;
        if (v1 != v2) {
            *(uint64_u *)0 = v5;
        } else {
            a1->f0x38_64 = v5;
        }
        if ((uint64_t)v1 == a1->f0x40_64) {
            a1->f0x40_64 = 0;
        }
        v1->f0x0_64 = a1->f0x48_64;
        a1->f0x5c_32 = a1->f0x5c_32 - 1;
        a1->f0x48_64 = (uint64_t)v1;
        v6 = (struct s_140fb69a0_34 *)v4->f0x8_64;
        local_58 = 0;
        v7 = v6->f0x34_16;
        if (v7 == 1027) {
            v8 = (struct s_140fb69a0_34 *)v4->f0x8_64;
            VCALL(v8, 10)(v8, &local_58, v2) /* likely */;
        } else if (v7 == 1283) {
            if ((uint8_t)sub_14102f030(v6) != 0) {
                v9 = (struct s_140fb69a0_34 *)v4->f0x8_64;
                VCALL(v9, 10)(v9, &local_58, v2) /* likely */;
            }
        }
        v10 = (struct s_140fb69a0_34 *)v4->f0x8_64;
        VCALL(v10, 7)(v10, v4) /* likely */;
        v11 = v4->f0x30_32;
        if (v11 != 0) {
            sub_140fe2f40(*(uint64_u *)&g_142517c18, v11);
        }
        v12 = (struct s_140fb69a0_34 *)v4->f0x8_64;
        v13 = v12->f0x14_32;
        v12->f0x14_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 3)(v12) /* likely */;
        }
        VCALL(v4, 1)(v4, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint32_u *)&g_142518a60 = *(uint32_u *)&g_142518a60 + 1;
        v3 = 1;
        v1 = (struct s_140fb69a0_32 *)a1->f0x38_64;
        if (v1 == NULL) break;
        v2 = v1;
    }
    return v3;
}
