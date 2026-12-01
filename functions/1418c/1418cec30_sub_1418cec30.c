/* sub_1418cec30 @ 0x1418cec30
 * source (likely, from 1 reporter call): ..\..\Physics\src\MirrorManager.cpp
 * 1020 bytes, 30 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00536, unwind sub_141a00542
 * calls:
 *   0x1418cec81 TlsGetValue (import)
 *   0x1418cec8f sub_14180d7e0
 *   0x1418cec9c sub_1417dbf90
 *   0x1418cecb2 sub_1417c06e0
 *   0x1418cecbf (indirect)
 *   0x1418cecd2 (indirect)
 *   0x1418cece5 (indirect)
 *   0x1418cecf3 sub_1418cc1f0
 *   0x1418ced01 TlsGetValue (import)
 *   0x1418ced0f sub_14180d7e0
 *   0x1418ced1c sub_1417d9950
 *   0x1418ced32 sub_1417c07d0
 *   0x1418ced4b sub_1418cf900
 *   0x1418ced71 memset (import)
 *   0x1418ced9a (indirect)
 *   0x1418cedb1 (indirect)
 *   0x1418cedbe sub_1417d6ff0
 *   0x1418cee12 (indirect)
 *   0x1418cee2b (indirect)
 *   0x1418cee4a sub_1418cb7e0
 *   0x1418cee82 sub_141748260
 *   0x1418ceec3 (indirect)
 *   0x1418ceee0 (indirect)
 *   0x1418cef25 sub_1417a8470
 *   0x1418cef36 memset (import)
 *   0x1418cef5c (indirect)
 *   0x1418cef73 (indirect)
 *   0x1418cef93 (indirect)
 *   0x1418cefa0 sub_1417d6ff0
 *   0x1418cefbd (indirect)
 *   0x1418cefca sub_1417d6ff0
 *   0x1418cefd7 TlsGetValue (import)
 *   0x1418cefe5 sub_14180d7e0
 *   0x1418ceff2 sub_1417d9950
 *   0x1418cf008 sub_1417c07d0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x14209adf0 "Maximal number of static triangles per fluid packet exceeded..."
 *   0x14209ae48 "..\\..\\Physics\\src\\MirrorManager.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: i8@rax sub_1418cec30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cec30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1418cec30_34 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec30_1) == 72, "");

struct s_1418cec30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[168];
    uint64_t f0xe8_64; /* struct s_1418cec30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec30_0) == 240, "");

struct s_1418cec30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cec30_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec30_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cec30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec30_33) == 22, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cec30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec30_34) == 32, "");

// 0x1418cec30 sub_1418cec30 (1020 bytes)
// likely: the result (heuristic)
int8_t sub_1418cec30(struct s_1418cec30_0 *a1, struct s_1418cec30_1 *a2, uint32_t a3)
{
    struct s_1418cec30_32 *v1;
    struct s_1417dbf90_0 *v2;
    void *v3, *v4, *v5, *v9, *v11, *v12, *v13, *v17, *v18, *v20, *v22, *v24, *v26;
    uint64_t v6, v10, v14, v16, v19, v23, v25;
    struct s_1417d9950_0 *v7;
    struct s_1418cec30_34 *v8, *v21;
    uint32_t v15;
    struct s_1417d9950_0 *v27;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint128_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint128_t local_b8;
    uint64_t local_88;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_110 = 0xfffffffffffffffe;
    v1 = (struct s_1418cec30_32 *)a1->f0xe8_64;
    local_128 = 10;
    local_120 = (uint64_t)v1;
    local_118 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 10);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 20), 0);
    v3 = (void *)a2->f0x18_64;
    if ((uint32_t)VCALL(v3, 5)(v3) /* likely */ != 1) {
        v4 = (void *)a2->f0x18_64;
        if ((uint32_t)VCALL(v4, 5)(v4) /* likely */ != 5) {
            v5 = (void *)a2->f0x18_64;
            if ((uint32_t)VCALL(v5, 5)(v5) /* likely */ == 4) {
                v6 = sub_1418cc1f0(a1, a2);
                v7 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
                if (v7 == NULL) {
                    v7 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
                }
                sub_1417d9950(v7, 10);
                sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 20), 0);
                return v6;
            }
            v8 = (struct s_1418cec30_34 *)sub_1418cf900(a1, a2->f0x20_64, a2, 1);
            if (v8 != NULL && v8->f0xc_32 >= a3) {
                v8->f0x8_32 = v8->f0x8_32 + 1;
                a2->f0x38_64 = (uint64_t)v8;
                memset(&local_108, 0, 224) /* likely */;
                local_108 = 8;
                local_b8 = u128(0x3f80000000000000, 0x0);
                local_88 = v8->f0x0_64;
                v9 = (void *)a2->f0x18_64;
                v10 = VCALL(v9, 15)(v9, &local_108) /* likely */;
                a1->f0x3c_32 = a1->f0x3c_32 + 1;
                v11 = (void *)a2->f0x20_64;
                VCALL(v11, 3)(v11, v10, a2) /* likely */;
                a2->f0x40_64 = v10;
                sub_1417d6ff0(&local_128, __noarg, __noarg, __noarg) /* likely */;
                return 1;
            }
            local_130 = 0;
            local_150 = 0;
            local_158 = 0;
            local_148 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_138 = 0xff7fffff;
            local_134 = 0xff7fffff;
            local_154 = 8192;
            v12 = *(ptr_u *)&g_1425578d0;
            local_150 = VCALL(v12, 2)(v12, 0x18000, 1) /* likely */;
            local_158 = 0;
            local_130 = 0;
            v13 = (void *)a2->f0x20_64;
            v14 = VCALL(v13, 13)(v13) /* likely */;
            sub_1418cb7e0(a1, a2->f0x20_64, a2, v14, &local_158, a2);
            if (local_130 != 0) {
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                sub_141748260(206, "..\\..\\Physics\\src\\MirrorManager.cpp", 645, 0, "Maximal number of static triangles per fluid packet exceeded. Dropping some triangles.");
            }
            v15 = local_158;
            if (v15 == 0) {
                v16 = local_150;
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_1425578d0;
                    VCALL(v17, 5)(v17, v16) /* likely */;
                    local_150 = 0;
                    v16 = __clobbered_rdx;
                }
                sub_1417d6ff0(&local_128, v16, __noarg, __noarg) /* likely */;
                return 0;
            }
            v18 = (void *)a2->f0x18_64;
            v19 = VCALL(v18, 136)(v18, local_150, v15 / 3, &local_148, a2, a2->f0x20_64, 1) /* likely */;
            v20 = *(ptr_u *)&g_1425578d0;
            v21 = (struct s_1418cec30_34 *)VCALL(v20, 2)(v20, 32, 107) /* likely */;
            shadow_0 = (uint64_t)v21;
            if (v21 != NULL) {
                v21->f0x0_64 = v19;
                v21->f0x8_32 = 1;
                v21->f0xc_32 = a3;
                v21->f0x10_32 = a2->f0x0_32;
                v21->f0x14_32 = a2->f0x4_32;
                v21->f0x18_32 = a2->f0x8_32;
                v21->f0x1c_32 = 8;
            }
            sub_1417a8470((void *)a1 + 88, v21);
            memset(&local_108, 0, 224) /* likely */;
            local_108 = 8;
            local_b8 = u128(0x3f80000000000000, 0x0);
            local_88 = v19;
            v22 = (void *)a2->f0x18_64;
            v23 = VCALL(v22, 15)(v22, &local_108) /* likely */;
            a1->f0x3c_32 = a1->f0x3c_32 + 1;
            v24 = (void *)a2->f0x20_64;
            VCALL(v24, 3)(v24, v23, a2) /* likely */;
            a2->f0x38_64 = (uint64_t)v21;
            a2->f0x40_64 = v23;
            v25 = local_150;
            if (v25 != 0) {
                v26 = *(ptr_u *)&g_1425578d0;
                VCALL(v26, 5)(v26, v25) /* likely */;
                local_150 = 0;
                v25 = __clobbered_rdx;
            }
            sub_1417d6ff0(&local_128, v25, __noarg, __noarg) /* likely */;
            return 1;
        }
    }
    v27 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v27 == NULL) {
        v27 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v27, 10);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 20), 0);
    return 0;
}
