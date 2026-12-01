/* sub_141918380 @ 0x141918380
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 377 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141918404 sub_141748260
 *   0x141918499 sub_1419229c0
 *   0x1419184a0 sub_141922c20
 *   0x1419184ca sub_14174c340
 *   0x1419184dd sub_14194aa40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2d70 "Could not tear cloth; buffer full!"
 * interface:
 *   signature: i8@rax sub_141918380(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141918380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[149];
    uint8_t f0x231_8;
    uint16_t f0x232_16;
    uint8_t _pad_0x234[3];
    uint8_t f0x237_8;
    uint8_t _pad_0x238[16];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[88];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[216];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[384];
    uint64_t f0x548_64;
    uint8_t _pad_0x550[16];
    uint64_t f0x560_64; /* struct s_14194aa40_0 * */
    uint64_t f0x568_64; /* struct s_14174c340_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918380_0) == 1392, "");

struct s_141918380_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918380_2) == 12, "");

struct s_14174c340_0; /* likely: accessed elsewhere (types.h) */

struct s_14194aa40_0; /* likely: accessed elsewhere (types.h) */

// 0x141918380 sub_141918380 (377 bytes)
// likely: the result (heuristic)
int8_t sub_141918380(struct s_141918380_0 *a1, uint32_t a2, struct s_141918380_2 *a3)
{
    int64_t v1, v2;
    uint64_t v3, v9, v10, v12;
    int8_t v4;
    uint32_t v5;
    float v6, v7, v8, v11, v13, v14;
    struct s_14174c340_0 *v15;
    struct s_14194aa40_0 *v16;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = a1->f0x250_64 - a1->f0x248_64;
    v2 = a2;
    if (a2 >= (uint32_t)((uint64_t)v1 >> 4)) {
        v3 = v1 >> 4;
        return 0;
    }
    v3 = a1->f0x278_64;
    v4 = *(uint16_u *)(v3 + (v2 << 1));
    if ((v4 & 3) != 0) {
        return 0;
    }
    v5 = a1->f0x198_32;
    if ((uint32_t)((a1->f0x3c0_64 - a1->f0x3b8_64) >> 2) < v5) {
        v6 = a3->f0x0_f32;
        v7 = a3->f0x4_f32;
        v8 = a3->f0x8_f32;
        v9 = a1->f0x548_64;
        local_40 = as_u32(v7);
        v10 = (v2 << 4) + a1->f0x248_64;
        local_44 = as_u32(v6);
        local_3c = as_u32(v8);
        local_28 = v9;
        v11 = v7 * *(float_u *)(v10 + 4);
        v12 = a1->f0x2d8_64;
        v13 = v6 * *(float_u *)v10;
        local_58 = a2;
        v14 = v8 * *(float_u *)(v10 + 8);
        local_54 = a2;
        local_50 = 0xffffffffffffffff;
        local_48 = 0xffffffff;
        local_30 = (uint64_t)a1;
        local_18 = v5;
        local_20 = v12;
        local_38 = as_u32((v11 + v13 + v14) * 3.0f);
        if (v4 > -1) {
            sub_141922c20(&local_58);
        } else {
            sub_1419229c0(&local_58);
        }
        v15 = (struct s_14174c340_0 *)a1->f0x568_64;
        a1->f0x232_16 = 257;
        a1->f0x231_8 = 1;
        a1->f0x237_8 = 1;
        if (v15 != NULL) {
            sub_14174c340(v15, a2);
        }
        v16 = (struct s_14194aa40_0 *)a1->f0x560_64;
        if (v16 != NULL) {
            sub_14194aa40(v16, a2);
        }
        return 1;
    }
    sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 5286, 0, "Could not tear cloth; buffer full!", /*out rax*/ &v3);
    return 0;
}
