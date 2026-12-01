/* sub_14108ecb0 @ 0x14108ecb0
 * 198 bytes, 18 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108ed04 sub_14108c430
 *   0x14108ed2c (indirect)
 *   0x14108ed33 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_1410908c0
 *   sub_14108d5b0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108ecb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108ecb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14108ecb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_14108ecb0_33 * */
            uint64_t f0x20_64; /* struct s_14108ecb0_32 * */
            uint8_t _pad_0x28[32];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ecb0_0) == 74, "");

struct s_14108ecb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[37];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ecb0_32) == 144, "");

struct s_14108ecb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14108ecb0_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ecb0_33) == 40, "");

// 0x14108ecb0 sub_14108ecb0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_14108ecb0(struct s_14108ecb0_0 *a1, uint32_t a2)
{
    struct s_14108ecb0_32 *v1, *v4, *v5;
    struct s_14108ecb0_33 *v2, *v3;

    v1 = (struct s_14108ecb0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((v1->f0x62_8 & 1) != 0 && (a1->f0x48_8 & 4) == 0) {
            sub_1410908c0(a1, a2 - a1->f0x8_32); return;
        }
    }
    a1->f0x48_16 = a1->f0x48_16 & 0xfffc;
    v2 = (struct s_14108ecb0_33 *)a1->f0x18_64;
    while (v2 != NULL) {
        if (v2->f0x18_32 == 1) {
            sub_14108c430(v2->f0x20_64);
        }
        v3 = (struct s_14108ecb0_33 *)v2->f0x10_64;
        if ((uint64_t)v2 != a1->f0x18_64) {
            *(ptr_u *)16 = v3;
        } else {
            a1->f0x18_64 = (uint64_t)v3;
        }
        VCALL(v2, 0)(v2, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v2 = v3;
    }
    v4 = (struct s_14108ecb0_32 *)a1->f0x20_64;
    if (v4 != NULL) {
        v4->f0x88_64 = 0;
        v5 = (struct s_14108ecb0_32 *)a1->f0x20_64;
        a1->f0x20_64 = 0;
        if (v5 != NULL) {
            sub_14108d5b0(v5); return;
        }
    }
    return;
}
