/* sub_140da6ed0 @ 0x140da6ed0
 * 507 bytes, 22 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da6efa sub_140396550
 *   0x140da6f62 sub_140da69a0
 *   0x140da7008 sub_140da69a0
 *   0x140da7019 sub_1403ada40
 *   0x140da704a sub_1403b9410
 *   0x140da7085 sub_1408669f0
 *   0x140da70c7 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e2f420 u"UAkSoundSource::StaticGetOrCreateSoundSource - SourceActor i..."
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140da6ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140da6ed0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ed0_2) == 12, "");

struct s_140da6ed0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ed0_1) == 12, "");

struct s_140da6ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ed0_0) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140da6ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140da6ed0_33 * */
    uint8_t _pad_0x58[72];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ed0_32) == 184, "");

struct s_140da6ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140da6ed0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ed0_33) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140da6ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da6ed0_34) == 184, "");

// 0x140da6ed0 sub_140da6ed0 (507 bytes)
// likely: the result (heuristic)
void *sub_140da6ed0(struct s_140da6ed0_0 *a1, struct s_140da6ed0_1 *a2, struct s_140da6ed0_2 *a3)
{
    uint64_t v1, v4;
    int32_t v2, v6;
    struct s_140da6ed0_32 *v3;
    struct s_140da6ed0_33 *v5;
    struct s_1403b9410_0 *v7;
    struct s_140da6ed0_0 *v8;

    if (a1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::StaticGetOrCreateSoundSource - SourceActor is NULL") /* likely */;
        return NULL;
    }
    if ((int32_t)a1->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x70_64);
            if (v3 == NULL) goto continue_b16;
            v4 = sub_140da69a0();
            if (v4 != 0) {
                v5 = (struct s_140da6ed0_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b16;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_140da6ed0_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b16;
                }
            }
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v3->f0xa0_f32 - a2->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b16;
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v3->f0xa4_f32 - a2->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b16;
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v3->f0xa8_f32 - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && v3->f0xac_32 == a3->f0x0_32 && v3->f0xb0_32 == a3->f0x4_32 && v3->f0xb4_32 == a3->f0x8_32) {
                VCALL(v3, 35)(v3) /* likely */;
                return (void *)v3;
            }
        continue_b16:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x78_32);
    }
    v7 = (struct s_1403b9410_0 *)sub_140da69a0();
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v8 = a1;
    } else {
        v8 = (struct s_140da6ed0_0 *)sub_1403ada40();
    }
    v3 = (struct s_140da6ed0_32 *)sub_1403b9410(v7, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint64_u *)&v3->f0xa0_32 = a2->f0x0_64;
    v3->f0xa8_32 = a2->f0x8_32;
    *(uint64_u *)&v3->f0xac_32 = a3->f0x0_64;
    v3->f0xb4_32 = a3->f0x8_32;
    sub_1408669f0(a1, v3);
    return (void *)v3;
}
