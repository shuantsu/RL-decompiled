/* sub_141749510 @ 0x141749510
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 266 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141749567 __chkstk
 *   0x1417495ab sub_141746340
 *   0x1417495c1 sub_14174a2d0
 *   0x1417495ea sub_141748260
 *   0x141749603 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071c48 "ConvexMesh::computeConvexHull: convex hull creation failed!"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141749510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141749510_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141749510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749510_0) == 188, "");

struct s_141749510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141749510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749510_1) == 24, "");

struct s_141749510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749510_32) == 12, "");

struct s_141749510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749510_33) == 8, "");

// 0x141749510 sub_141749510 (266 bytes)
// likely: the result (heuristic)
int8_t sub_141749510(struct s_141749510_0 *a1, struct s_141749510_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v9;
    uint64_t v2, v3, v5, v6, v7, v8, v11;
    struct s_141749510_32 *v4;
    struct s_141749510_33 *v10;
    uint8_t v12;
    uint8_t local_48[48];
    uint64_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_18;
    a1->f0xb8_32 = a1->f0xb8_32 & 0xfffffffe;
    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 * 12;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (struct s_141749510_32 *)a2->f0x10_64;
    v5 = (uint64_t)local_48 - (v3 & 0xfffffffffffffff0);
    v6 = v5 + 48;
    v7 = a2->f0x8_32;
    v8 = v6;
    v9 = v1;
    while (v9 != 0) {
        *(uint64_u *)v8 = v4->f0x0_64;
        *(uint32_u *)(v8 + 8) = v4->f0x8_32;
        v4 = (void *)v4 + v7;
        v8 = v8 + 12;
        v9 = v9 - 1;
    }
    v10 = (struct s_141749510_33 *)sub_141746340();
    v11 = sub_14174a2d0((void *)a1 + 232, a2->f0x0_32, v6, v10->f0x4_32);
    if ((uint8_t)v11 != 0) {
        a1->f0xb8_32 = a1->f0xb8_32 | 1;
        v12 = 1;
    } else {
        *(ptr_u *)(v5 + 32) = "ConvexMesh::computeConvexHull: convex hull creation failed!";
        sub_141748260(4, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", 442, 0, "ConvexMesh::computeConvexHull: convex hull creation failed!");
        v12 = 0;
    }
    __security_check_cookie(local_18 ^ (uint64_t)&local_18) /* likely */;
    return v12;
}
