/* sub_140851860 @ 0x140851860
 * 295 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085191f (indirect)
 *   0x14085193d (indirect)
 *   0x14085195c sub_14094ce20
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140851860(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140851860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[664];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[32];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[12];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[64];
    uint64_t f0x320_64; /* struct s_140851860_32 * */
    uint8_t _pad_0x328[8];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[4];
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[256];
    uint64_t f0x440_64; /* struct s_140851860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851860_0) == 1096, "");

struct s_140851860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[223];
    union { uint32_t f0x348_32; float f0x348_f32; };
    union { uint32_t f0x34c_32; float f0x34c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851860_32) == 848, "");

struct s_140851860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140851860_33) == 608, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140851860 sub_140851860 (295 bytes)
// likely: the result (heuristic)
int32_t sub_140851860(struct s_140851860_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_140851860_32 *v4;
    float v5;
    struct s_140851860_33 *v6;
    bool v7;
    uint64_t v8;
    uint128_t v9;
    uint8_t local_18[16];

    v1 = a1->f0x2c8_32;
    if ((v1 >> 26) & 1 && a1->f0x320_64 == 0) {
        v2 = v1 & 0xfbffffff;
        a1->f0x2c8_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (!((v3 >> 26) & 1)) {
        v4 = (struct s_140851860_32 *)a1->f0x320_64;
        if (v4 == NULL) {
            return 0;
        }
        if ((v4->f0x268_8 & 0x10) != 0) {
            return 0;
        }
        v5 = v4->f0x348_f32;
        if (((uint8_t)v3 & 0x40) == 0) {
            v6 = (struct s_140851860_33 *)a1->f0x440_64;
            if (!(v5 >= v6->f0x25c_f32)) {
                return 0;
            }
            v7 = !(v4->f0x34c_f32 >= v6->f0x258_f32);
        } else {
            if (!(v5 >= a1->f0x2dc_f32)) {
                return 0;
            }
            v7 = !(v4->f0x34c_f32 >= a1->f0x2d8_f32);
        }
        if (v7) {
            return 0;
        }
        v8 = *(uint64_u *)(a1->f0x0_64 + 1696);
        if ((uint32_t)((fn_t)v8)(a1, (void *)a1 + 144, VCALL(v4, 81)(v4, local_18, a1->f0x2a0_64) /* likely */, v4, 0) /* likely */ == 0) {
            return 0;
        }
    }
    v9 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    a1->f0x330_64 = a1->f0x320_64;
    a1->f0x33c_32 = v9;
    return 1;
}
