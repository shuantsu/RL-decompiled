/* sub_1417ae630 @ 0x1417ae630
 * 1028 bytes, 28 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc7d5, unwind sub_1419fc802
 * calls:
 *   0x1417ae698 sub_1417f3b40
 *   0x1417ae798 sub_1417b1090
 *   0x1417ae7ac sub_1417a0ed0
 *   0x1417ae7d1 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417ae7df sub_1417f52e0
 *   0x1417ae86e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417ae8a6 sub_1417bdaa0
 *   0x1417ae8b4 sub_14174ee30
 *   0x1417ae8f2 (indirect)
 *   0x1417ae93a (indirect)
 *   0x1417ae960 (indirect)
 *   0x1417ae99c sub_1417be9d0
 *   0x1417ae9c8 (indirect)
 *   0x1417ae9eb (indirect)
 *   0x1417ae9fd __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x142076c08 g_142076c08 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417ae630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ae630_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ae630_3) == 40, "");

struct s_1417ae630_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ae630_2) == 12, "");

// 0x1417ae630 sub_1417ae630 (1028 bytes)
// likely: the result (heuristic)
uint64_t sub_1417ae630(void *a1, void *a2, struct s_1417ae630_2 *a3, struct s_1417ae630_3 *a4)
{
    void *v1, *v21, *v23, *v25, *v29, *v30;
    float v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v6, v19, v22;
    uint64_t v7, v17, v24, v26, v27, v28;
    int64_t v18;
    uint8_t v20;
    uint64_t local_248;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[72];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    local_158 = 0xfffffffffffffffe;
    v1 = a2 + 4;
    sub_1417f3b40(v1, &local_1a8);
    local_fc = local_19c;
    local_f8 = local_198;
    local_f4 = local_194;
    local_108 = local_1a8;
    local_104 = local_1a4;
    local_100 = local_1a0;
    local_f0 = local_190;
    local_e4 = local_18c;
    local_d8 = local_188;
    local_ec = local_184;
    local_e0 = local_180;
    local_d4 = local_17c;
    local_e8 = local_178;
    local_dc = local_174;
    local_d0 = local_170;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x0_f32;
    v4 = a3->f0x8_f32;
    v5 = f32_sqrt(v3 * v3 + v2 * v2 + v4 * v4);
    local_218 = as_u32(v3);
    local_214 = as_u32(v2);
    local_210 = as_u32(v4);
    sub_1417b1090(&local_218, local_168, v5);
    sub_1417a0ed0(local_150, &local_108, local_168, v5);
    local_248 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(&local_108, 12, 8, sub_1402d4060);
    sub_1417f52e0(local_150, &local_108);
    v6 = 8;
    v7 = (uint64_t)&local_100;
    v8 = -3.4028235e38f;
    v9 = 3.4028235e38f;
    v10 = -3.4028235e38f;
    v11 = 3.4028235e38f;
    v12 = -3.4028235e38f;
    v13 = 3.4028235e38f;
    for (;;) {
        v14 = *(float_u *)(v7 - 8);
        if (v14 > v8) {
            v8 = v14;
        }
        if (!(v14 >= v9)) {
            v9 = v14;
        }
        v15 = *(float_u *)(v7 - 4);
        if (v15 > v10) {
            v10 = v15;
        }
        if (!(v15 >= v11)) {
            v11 = v15;
        }
        v16 = *(float_u *)v7;
        if (v16 > v12) {
            v12 = v16;
        }
        if (!(v16 >= v13)) {
            v13 = v16;
        }
        if (v6 != 1) {
            v6 = v6 - 1;
            v7 = v7 + 12;
        } else {
            break;
        }
    }
    eh_vector_destructor_iterator(&local_108, v6 + 11, v6 + 7, AK__TempAlloc__DumpTempAllocsToFile);
    local_208 = (uint64_t)&g_142076c08;
    local_200 = 0;
    *(uint128_u *)local_1f8 = 0;
    *(uint128_u *)local_1e8 = 0;
    local_1d8 = 0;
    sub_1417bdaa0(&local_200, 128);
    sub_14174ee30(local_1e8, 128);
    local_1d0 = (uint64_t)a1;
    local_1c8 = as_u32(v9);
    local_1c4 = as_u32(v11);
    local_1c0 = as_u32(v13);
    local_1bc = as_u32(v8);
    local_1b8 = as_u32(v10);
    local_1b4 = as_u32(v12);
    VCALL(a1, 96)(a1, &local_1c8, 1, &local_208) /* likely */;
    v17 = local_200;
    v18 = *(uint64_u *)local_1f8 - v17;
    v19 = v18 / 36;
    if (v19 != 0) {
        v20 = (uint8_t)sub_1417be9d0(v19, v17, 0, v1, a3, a4, (void *)a4 + 52, (void *)a4 + 40, (void *)a4 + 32);
        v21 = *(ptr_u *)local_1e8;
        if (v20 != 0) {
            v22 = *(uint32_u *)(v21 + ((uint64_t)a4->f0x20_32 << 2));
            a4->f0x20_32 = v22;
            a4->f0x24_32 = v22;
        }
        if (v21 != NULL) {
            v23 = *(ptr_u *)&g_1425578d0;
            VCALL(v23, 5)(v23, v21) /* likely */;
        }
        *(uint128_u *)local_1e8 = 0;
        local_1d8 = 0;
        v24 = local_200;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1425578d0;
            VCALL(v25, 5)(v25, v24) /* likely */;
        }
        v26 = v20;
    } else {
        v27 = *(uint64_u *)local_1e8;
        if (v27 == 0) {
            v28 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v18, 0xe38e38e38e38e39) >> 1) >> 63;
        } else {
            v29 = *(ptr_u *)&g_1425578d0;
            v28 = VCALL(v29, 5)(v29, v27) /* likely */;
            v17 = local_200;
        }
        *(uint128_u *)local_1e8 = 0;
        local_1d8 = 0;
        if (v17 != 0) {
            v30 = *(ptr_u *)&g_1425578d0;
            v28 = VCALL(v30, 5)(v30, v17) /* likely */;
        }
        v26 = (v28 & 0xffffffffffffff00) | 0;
    }
    return v26;
}
