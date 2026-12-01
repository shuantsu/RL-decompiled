/* sub_141748dc0 @ 0x141748dc0
 * source (likely, from 1 reporter call): ..\..\Cooking\src\TriangleMeshBuilder.cpp
 * 503 bytes, 22 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb278
 * calls:
 *   0x141748de8 sub_141762b00
 *   0x141748df3 sub_141762c80
 *   0x141748e02 sub_141762cc0
 *   0x141748efd sub_141762d00
 *   0x141748f3d sub_14176eb50
 *   0x141748f48 sub_14176eb70
 *   0x141748f71 sub_141748260
 *   0x141748f86 sub_14176f950
 *   0x141748f9a sub_14176eb60
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420718f0 "..\\..\\Cooking\\src\\TriangleMeshBuilder.cpp"
 *   0x142071920 "cleaning the mesh failed"
 * interface:
 *   signature: i8@rax sub_141748dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141748dc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141748dc0_33 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748dc0_1) == 60, "");

struct class_142071118; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_141748dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748dc0_32) == 12, "");

struct s_141748dc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748dc0_33) == 12, "");

// 0x141748dc0 sub_141748dc0 (503 bytes)
// likely: the result (heuristic)
int8_t sub_141748dc0(struct class_142071118 *a1, struct s_141748dc0_1 *a2)
{
    struct s_141748dc0_32 *v1;
    uint64_t v2, v5, v7, v14;
    uint32_t v3, v6, v9, v10, v12, v15;
    struct s_141748dc0_33 *v4;
    void *v8, *v11, *v13;
    uint8_t v16;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_18 = 0xfffffffffffffffe;
    sub_141762b00((void *)a1 + 8);
    v1 = (struct s_141748dc0_32 *)sub_141762c80((void *)a1 + 8, a2->f0x0_32);
    v2 = sub_141762cc0((void *)a1 + 8, a2->f0x4_32);
    v3 = a1->f0x8_32;
    v4 = (struct s_141748dc0_33 *)a2->f0x10_64;
    v5 = a2->f0x8_32;
    v6 = v3;
    while (v6 != 0) {
        v1->f0x0_64 = v4->f0x0_64;
        v1->f0x8_32 = v4->f0x8_32;
        v1 = (void *)v1 + 12;
        v4 = (void *)v4 + v5;
        v6 = v6 - 1;
    }
    v7 = v2 + (uint64_t)a1->f0xc_32 * 12;
    v8 = (void *)a2->f0x18_64;
    v9 = a2->f0x20_32;
    v10 = v9 & 1;
    if (((uint8_t)v9 & 2) == 0) {
        while (v2 < v7) {
            *(uint32_u *)v2 = *(uint32_u *)v8;
            *(uint32_u *)(v2 + 4) = *(uint32_u *)(v8 + ((uint64_t)(v10 + 1) << 2));
            *(uint32_u *)(v2 + 8) = *(uint32_u *)(v8 + ((uint64_t)(2 - v10) << 2));
            v2 = v2 + 12;
            v8 = v8 + a2->f0xc_32;
        }
    } else {
        while (v2 < v7) {
            *(uint32_u *)v2 = *(uint16_u *)v8;
            *(uint32_u *)(v2 + 4) = *(uint16_u *)(v8 + ((uint64_t)(v10 + 1) << 1));
            *(uint32_u *)(v2 + 8) = *(uint16_u *)(v8 + ((uint64_t)(2 - v10) << 1));
            v2 = v2 + 12;
            v8 = v8 + a2->f0xc_32;
        }
    }
    if (a2->f0x30_64 != 0) {
        v11 = (void *)sub_141762d00((void *)a1 + 8);
        v12 = a1->f0xc_32;
        v13 = (void *)a2->f0x30_64;
        v14 = a2->f0x28_32;
        v15 = v12;
        while (v15 != 0) {
            *(uint16_u *)v11 = *(uint16_u *)v13;
            v13 = v13 + v14;
            v11 = v11 + 2;
            v15 = v15 - 1;
        }
    }
    sub_14176eb50(shadow_0, (void *)a1 + 8);
    if ((uint8_t)sub_14176eb70(shadow_0) != 0) {
        if (a2->f0x38_32 == 255) {
            if ((uint8_t)sub_14176f950(shadow_0) == 0) {
                v16 = 0;
                sub_14176eb60();
                return v16;
            }
        }
        v16 = 1;
        sub_14176eb60();
        return v16;
    }
    sub_141748260(4, "..\\..\\Cooking\\src\\TriangleMeshBuilder.cpp", 368, 0, "cleaning the mesh failed");
    v16 = 0;
    sub_14176eb60();
    return v16;
}
