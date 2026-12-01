/* sub_14064b090 @ 0x14064b090
 * 278 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064b0d4 sub_14094ce20
 *   0x14064b13d (indirect)
 *   0x14064b157 sub_14094ce20
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14064b090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14064b090_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[640];
            uint64_t f0x280_64; /* struct s_14064b090_32 * */
            uint8_t _pad_0x288[392];
            uint64_t f0x410_64;
            union { uint32_t f0x418_32; float f0x418_f32; };
            union { uint32_t f0x41c_32; float f0x41c_f32; };
            union { uint32_t f0x420_32; float f0x420_f32; };
            union { uint32_t f0x424_32; float f0x424_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1052];
            uint64_t f0x41c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b090_0) == 1064, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14064b090_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b090_32) == 156, "");

// 0x14064b090 sub_14064b090 (278 bytes)
// likely: the result (heuristic)
int32_t sub_14064b090(struct s_14064b090_0 *a1, uint64_t a2)
{
    float v1, v2, v4, v5, v6, v7, v8, v9;
    struct s_14064b090_32 *v3, *v10, *v13;
    uint64_t v11;
    uint128_t v12;

    if (a2 == 0) {
        return 0;
    }
    if (a1->f0x280_64 == 0) {
        return 0;
    }
    if (a1->f0x410_64 == a2) {
        v1 = a1->f0x418_f32;
        v2 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
        if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
            v3 = (struct s_14064b090_32 *)a1->f0x280_64;
            v4 = a1->f0x41c_f32;
            v5 = v3->f0x90_f32;
            if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
                v6 = a1->f0x420_f32;
                v7 = v3->f0x94_f32;
                if (!f32_unordered(v6, v7) && !f32_lessgreater(v6, v7)) {
                    v8 = a1->f0x424_f32;
                    v9 = v3->f0x98_f32;
                    if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
                        return 0;
                    }
                }
            }
        }
    }
    v10 = (struct s_14064b090_32 *)a1->f0x280_64;
    v11 = VCALL(v10, 224)(v10, a2, 0, 0) /* likely */;
    if ((uint32_t)v11 == 0) {
        a1->f0x410_64 = a2;
        v12 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v13 = (struct s_14064b090_32 *)a1->f0x280_64;
        a1->f0x418_32 = v12;
        a1->f0x41c_64 = v13->f0x90_64;
        a1->f0x424_32 = v13->f0x98_32;
    }
    return v11;
}
