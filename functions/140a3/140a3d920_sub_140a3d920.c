/* sub_140a3d920 @ 0x140a3d920
 * 550 bytes, 27 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7800
 * calls:
 *   0x140a3d978 sub_1403a6150
 *   0x140a3d984 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a3da32 (indirect)
 *   0x140a3da78 (indirect)
 *   0x140a3da8e (indirect)
 *   0x140a3dada sub_140456990
 *   0x140a3db28 (indirect)
 *   0x140a3db36 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d210b0 u"FLandscapeDecalVertexFactory"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501548 g_142501548 read|arg 8
 *   0x142501550 g_142501550 read|write 4
 * interface:
 *   signature: void sub_140a3d920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a3d920_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* struct s_140a3d920_32 * */
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d920_3) == 288, "");

struct s_140a3d920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1300];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d920_1) == 1304, "");

struct s_140a3d920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d920_0) == 44, "");

struct s_140a3d920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d920_32) == 437, "");

struct s_140a3d920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3d920_33) == 32, "");

// 0x140a3d920 sub_140a3d920 (550 bytes)
// likely: that there is no result (heuristic)
void sub_140a3d920(struct s_140a3d920_0 *a1, struct s_140a3d920_1 *a2, void *a3, struct s_140a3d920_3 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v14, v15, v18, v19;
    uint32_t v2, v5, v6, v7, v9;
    uint8_t v3, v4;
    void *v8, *v11, *v12, *v16, *v17;
    struct s_140a3d920_32 *v10;
    struct s_140a3d920_33 *v13;
    int32_t v20;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = (int32_t)a5;
    v2 = *(uint32_u *)&g_142501550;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_142501550 = v2 | 1;
        sub_1403a6150(&g_142501548, u"FLandscapeDecalVertexFactory", 1);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v3 = a1->f0x20_32;
    v4 = a4->f0xe8_32;
    if ((v4 & 0x10) != 0) {
        local_48 = 1;
    } else {
        local_48 = 2;
        if ((v3 & 2) != 0) {
            local_48 = 1;
        }
    }
    if ((v3 & 5) == 1) {
        local_44 = 0;
    } else if ((v4 & 4) != 0) {
        local_44 = 0;
    } else {
        if (a2->f0x514_32 == 0) {
            if (a6 == 0) goto L_140a3d9ca;
        } else if (a6 != 0) goto L_140a3d9ca;
        if ((v4 & 2) == 0) {
            v5 = 2;
            local_44 = v5;
            goto L_140a3d9f5;
        }
        local_44 = 1;
        goto L_140a3d9f5;
    L_140a3d9ca:
        if ((v4 & 2) != 0) {
            v6 = 2;
            local_44 = v6;
        } else {
            v7 = 1;
            local_44 = v7;
        }
    }
L_140a3d9f5:
    local_40 = as_u32(a4->f0xe0_f32 + a1->f0x24_f32);
    local_3c = as_u32(a4->f0xe4_f32 + a1->f0x28_f32);
    local_38 = 1;
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 92)(v8, &local_48) /* likely */;
    v9 = a4->f0xe8_32;
    if (!((v9 >> 18) & 1)) {
        return;
    }
    v10 = (struct s_140a3d920_32 *)a4->f0xf0_64;
    if (v10 == NULL || (v10->f0x1b4_8 & 2) != 0 || ((uint8_t)v9 & 0x10) != 0) {
        return;
    }
    v11 = (void *)a4->f0x118_64;
    if (VCALL(v11, 10)(v11) /* likely */ == 0) {
        return;
    }
    v12 = (void *)a4->f0x118_64;
    v13 = (struct s_140a3d920_33 *)VCALL(v12, 10)(v12) /* likely */;
    if (v13->f0x18_64 == *(uint64_u *)&g_142501548) {
        return;
    }
    v14 = a4->f0xc0_64;
    v15 = sub_140456990(a4->f0xf0_64, a2, &local_50, &local_58, ((v14 == 0 ? (uint64_t)a4 : 0) | v14) + v1 * 192);
    v16 = *(ptr_u *)&g_1424f43b0;
    v17 = *(ptr_u *)v16;
    if ((uint32_t)v15 == 0) {
        local_60 = 0;
        local_68 = 0;
        v18 = 0;
        v19 = 0;
    } else {
        v20 = f32_to_i32_trunc(as_f32(local_58));
        v19 = f32_to_i32_trunc(as_f32(local_4c));
        v18 = f32_to_i32_trunc(as_f32(local_50));
        local_60 = f32_to_i32_trunc(as_f32(local_54));
        local_68 = v20;
    }
    VTCALL(v17, 94)(v16, 1, v18, v19) /* likely */;
    return;
}
