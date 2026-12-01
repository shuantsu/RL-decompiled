/* sub_140651900 @ 0x140651900
 * 248 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065196e sub_140852160
 *   0x14065199c sub_1405b7360
 *   0x1406519a8 sub_1405bb1b0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * interface:
 *   signature: i64@rax sub_140651900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140651900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140852160_0 * */
    uint8_t _pad_0x288[24];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[316];
    uint64_t f0x3e0_64; /* struct s_140651900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651900_0) == 1000, "");

struct s_140852160_0; /* likely: accessed elsewhere (types.h) */

struct s_140651900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140651900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651900_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140651900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140651900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651900_33) == 136, "");

// 0x140651900 sub_140651900 (248 bytes)
// likely: the result (heuristic)
uint64_t sub_140651900(struct s_140651900_0 *a1)
{
    struct s_140852160_0 *v1;
    uint128_t v2;
    struct s_140651900_32 *v3;
    void *v4;
    struct s_140651900_33 *v5;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_140852160_0 *)a1->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    a1->f0x2a0_32 = a1->f0x2a0_32 & 0xfffffbff;
    local_28 = 0;
    local_20 = 0;
    sub_140852160(v1, 0, &local_28, sub_140651a00, 0, 0, 0x989680, 0, 200, /*out xmm0*/ &v2);
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return 0;
    }
    v3 = (struct s_140651900_32 *)a1->f0x3e0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)&g_1424f7cb0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v4 = *(ptr_u *)&g_1424f7cb0;
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
    }
    v5 = (struct s_140651900_33 *)v3->f0x50_64;
    if (v5 != NULL) {
        do {
            if (v5 == v4) {
                return (uint64_t)v3;
            }
            v5 = (struct s_140651900_33 *)v5->f0x80_64;
        } while (v5 != NULL);
        return 0;
    }
    return 0;
}
