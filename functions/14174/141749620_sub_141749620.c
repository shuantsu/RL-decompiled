/* sub_141749620 @ 0x141749620
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 513 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb2c0
 * calls:
 *   0x14174968f __chkstk
 *   0x1417496e9 __chkstk
 *   0x141749791 class_1420730a8::class_1420730a8
 *   0x1417497b9 class_1420730a8::vf2
 *   0x1417497e2 sub_141748260
 *   0x1417497f1 class_1420730a8::class_1420730a8 (2)
 *   0x141749800 __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071c88 "ConvexMesh::loadConvexHull: convex hull init failed!"
 * interface:
 *   signature: i8@rax sub_141749620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141749510_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141749620_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141749620_32 * */
    uint64_t f0x18_64; /* struct s_141749620_33 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749620_1) == 33, "");

struct s_141749620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749620_0) == 188, "");

struct s_141749620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749620_32) == 12, "");

struct s_141749620_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749620_33) == 12, "");

// 0x141749620 sub_141749620 (513 bytes)
// likely: the result (heuristic)
int8_t sub_141749620(struct s_141749620_0 *a1, struct s_141749620_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint32_t v1, v9, v10, v18;
    uint64_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v17, v19, v21, v22;
    struct s_141749620_32 *v6;
    struct s_141749620_33 *v15, *v20;
    uint8_t v23;
    uint8_t local_98[48];
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint16_t local_28;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_40 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    a1->f0xb8_32 = a1->f0xb8_32 & 0xfffffffe;
    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 * 12;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_98 - (v3 & 0xfffffffffffffff0);
    v5 = v4 + 48;
    v6 = (struct s_141749620_32 *)a2->f0x10_64;
    v7 = a2->f0x8_32;
    v8 = v5;
    v9 = v1;
    while (v9 != 0) {
        *(uint64_u *)v8 = v6->f0x0_64;
        *(uint32_u *)(v8 + 8) = v6->f0x8_32;
        v6 = (void *)v6 + v7;
        v8 = v8 + 12;
        v9 = v9 - 1;
    }
    v10 = a2->f0x4_32;
    v11 = (uint64_t)v10 * 12;
    v12 = v11 + 15;
    if (v12 <= v11) {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v4 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 48;
    if ((a2->f0x20_8 & 2) == 0) {
        v15 = (struct s_141749620_33 *)a2->f0x18_64;
        v16 = a2->f0xc_32;
        v17 = v14;
        v18 = v10;
        while (v18 != 0) {
            *(uint64_u *)v17 = v15->f0x0_64;
            *(uint32_u *)(v17 + 8) = v15->f0x8_32;
            v15 = (void *)v15 + v16;
            v17 = v17 + 12;
            v18 = v18 - 1;
        }
    } else {
        v19 = v14 + ((uint64_t)(v10 * 3) << 2);
        v20 = (struct s_141749620_33 *)a2->f0x18_64;
        v21 = v14;
        while (v21 < v19) {
            *(uint32_u *)v21 = v20->f0x0_16;
            *(uint32_u *)(v21 + 4) = v20->f0x2_16;
            *(uint32_u *)(v21 + 8) = v20->f0x4_16;
            v21 = v21 + 12;
            v20 = (void *)v20 + a2->f0xc_32;
        }
    }
    local_48 = 0;
    local_68 = a2->f0x0_32;
    local_60 = v5;
    local_58 = a2->f0x4_32;
    local_50 = v14;
    class_1420730a8__ctor((struct class_1420730a8 *)local_38, (void *)a1 + 232);
    if ((a2->f0x20_8 & 0x20) != 0) {
        local_28 = 1;
    }
    v22 = v13 + 32;
    *(uint64_u *)v22 = 0;
    if ((uint8_t)class_1420730a8__vf2((struct class_1420730a8 *)local_38, &local_68, 0, 0, 0) != 0) {
        v23 = 1;
    } else {
        *(ptr_u *)v22 = "ConvexMesh::loadConvexHull: convex hull init failed!";
        sub_141748260(4, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", 493, 0, "ConvexMesh::loadConvexHull: convex hull init failed!");
        v23 = 0;
    }
    class_1420730a8__ctor_2((struct class_1420730a8 *)local_38);
    return v23;
}
