/* sub_140f2aaf0 @ 0x140f2aaf0
 * 500 bytes, 28 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2ab0e sub_1405b0530
 *   0x140f2ab2c sub_14039caf0
 *   0x140f2abd4 sub_140f52c10
 *   0x140f2abde sub_1403378d0
 *   0x140f2abe6 sub_140f002b0
 *   0x140f2ac25 sub_140f52c10
 *   0x140f2ac2f sub_1403378d0
 *   0x140f2ac37 sub_140f002b0
 *   0x140f2ac4c sub_140f52c10
 *   0x140f2ac56 sub_1403378d0
 *   0x140f2ac5e sub_140f002b0
 *   0x140f2ac90 sub_14039d920
 *   0x140f2acb7 sub_140f60530
 *   0x140f2acc8 sub_140f63a70
 *   0x140f2acd4 sub_140f38c80
 * tail calls:
 *   sub_140ee70d0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515678 g_142515678 read 8
 *   0x142515688 g_142515688 read|write 4
 *   0x14251568c g_14251568c write 4
 *   0x142515698 g_142515698 write 4
 *   0x142515720 g_142515720 read 8
 *   0x142516860 g_142516860 arg
 *   0x142517268 g_142517268 read 4
 * interface:
 *   signature: void sub_140f2aaf0(f32 a0@xmm0)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2aaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_32) == 116, "");

struct s_140f2aaf0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_33) == 14, "");

struct s_140f2aaf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_34) == 1900, "");

struct s_140f2aaf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f2aaf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_35) == 128, "");

struct s_140f2aaf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint64_t f0x288_64; /* struct s_140f2aaf0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_36) == 656, "");

struct s_140f2aaf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_37) == 696, "");

struct s_140f2aaf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_38) == 20, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2aaf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_39) == 124, "");

struct s_140f2aaf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_40) == 132, "");

struct s_140f2aaf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_41) == 132, "");

struct s_140f2aaf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2aaf0_42) == 492, "");

struct s_140f63a70_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2aaf0 sub_140f2aaf0 (500 bytes)
// likely: that there is no result (heuristic)
void sub_140f2aaf0(float a1)
{
    struct s_140f2aaf0_33 *v1;
    struct s_140f2aaf0_34 *v2;
    void *v3, *v4;
    struct s_140f2aaf0_35 *v5;
    struct s_140f2aaf0_36 *v6;
    struct s_140f2aaf0_37 *v7;
    struct s_140f2aaf0_38 *v8;
    uint32_t v9;
    float v10, v11;
    uint128_t v12;
    struct s_140f2aaf0_42 *v13;
    struct s_140f63a70_0 *v14;

    if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) != 0) {
        if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) != 0) {
            v1 = (struct s_140f2aaf0_33 *)sub_14039caf0();
            if (v1->f0x0_16 == 45 && v1->f0x2_16 == 114 && v1->f0x4_16 == 108 && v1->f0x6_16 == 98 && v1->f0x8_16 == 111 && v1->f0xa_16 == 116 && (v1->f0xc_16 & 0xffdf) == 0) goto L_b16;
        }
        v2 = *(ptr_u *)&g_1424fb810;
        v3 = (void *)v2->f0x760_64;
        v4 = v3 + ((int64_t)(int32_t)v2->f0x768_32 << 3);
        for (; v3 != v4; v3 = (uint64_t)v3 + 8) {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) continue;
            v6 = (struct s_140f2aaf0_36 *)v5->f0x78_64;
            if (v6 == NULL) continue;
            if (v6->f0x280_64 != 0) {
                return;
            }
            v7 = (struct s_140f2aaf0_37 *)v6->f0x288_64;
            if (v7 != NULL && v7->f0x2b0_64 != 0) {
                return;
            }
        }
    }
L_b16:
    v8 = *(ptr_u *)&g_142515678;
    if (v8 == NULL || v8->f0x10_32 == 0) {
        sub_1403378d0(sub_140f52c10(), 0);
        v9 = *(uint32_u *)(sub_140f002b0() + 120);
        if ((v9 == 0 ? 0 : v9 - 1) == 0 && *(uint32_u *)&g_142517268 == 0) {
            sub_140ee70d0(); return;
        }
    }
    *(float_u *)&g_142515688 = *(float_u *)&g_142515688 + a1;
    sub_1403378d0(sub_140f52c10(), 0);
    if (!(*(float_u *)(sub_140f002b0() + 128) > 0.0f)) {
        v10 = 0.0f;
    } else {
        sub_1403378d0(sub_140f52c10(), 0);
        v10 = 1.0f / *(float_u *)(sub_140f002b0() + 128);
    }
    v11 = *(float_u *)&g_142515688;
    if (v11 >= v10) {
        *(float_u *)&g_142515688 = f32_min_x86(v11 - v10, v10);
        v12 = sub_14039d920();
        v13 = *(ptr_u *)&g_142515720;
        *(float_u *)&g_14251568c = (float)as_f64((uint64_t)v12);
        *(uint32_u *)&g_142515698 = v13->f0x1e8_32;
        sub_140f60530();
        v14 = *(ptr_u *)&g_142515678;
        if (v14 != NULL) {
            sub_140f63a70(v14);
        }
    }
    sub_140f38c80(&g_142516860);
    return;
}
