/* sub_140495540 @ 0x140495540
 * 979 bytes, 45 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140495569 sub_1403963c0
 *   0x14049558d _wcsicmp (import)
 *   0x1404955d0 sub_1402d2e70
 *   0x140495616 sub_1402d2e70
 *   0x140495672 _wcsicmp (import)
 *   0x1404956b1 sub_1402d2e70
 *   0x14049570d _wcsicmp (import)
 *   0x140495750 sub_1402d2e70
 *   0x140495796 sub_1402d2e70
 *   0x1404957dc sub_1402d2e70
 *   0x140495836 _wcsicmp (import)
 *   0x140495844 sub_140498d30
 *   0x140495850 sub_1402d2e70
 *   0x140495861 sub_140499730
 *   0x14049586d sub_1402d2e70
 *   0x14049587e sub_140499800
 *   0x14049588a sub_1402d2e70
 *   0x1404958d0 sub_1402d2e70
 * tail calls:
 *   sub_1403963c0
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba17f0 u"SetHighContrastPreset takes one arg (The Preset Name)"
 *   0x141ba1860 u"Default"
 *   0x141ba1870 u"Protanopia"
 *   0x141ba1888 u"Deuteranopia"
 *   0x141ba18a8 u"Tritanopia"
 *   0x141ba18c0 u"SetHighContrastPreset PresetName should be one of 'Protanopi..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f35c0 g_1424f35c0 write 16
 *   0x1424f35d0 g_1424f35d0 write 16
 *   0x1424f35e0 g_1424f35e0 write 16
 *   0x1424f35f0 g_1424f35f0 write 16
 *   0x1424f4f24 g_1424f4f24 write|arg 1
 *   0x1424f4f25 g_1424f4f25 write 2
 *   0x1424f4f27 g_1424f4f27 write 1
 *   0x1424f4f28 g_1424f4f28 read|write 4
 *   0x1424f4f2c g_1424f4f2c write|addr 1
 *   0x1424f4f2d g_1424f4f2d write 2
 *   0x1424f4f2f g_1424f4f2f write 1
 *   0x1424f4f30 g_1424f4f30 read|write 4
 *   0x1424f4f34 g_1424f4f34 write|addr 1
 *   0x1424f4f35 g_1424f4f35 write 2
 *   (18 more)
 * interface:
 *   signature: void sub_140495540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140495540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140495540_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495540_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140495540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140495540_32) == 12, "");

// 0x140495540 sub_140495540 (979 bytes)
// likely: that there is no result (heuristic)
void sub_140495540(struct s_140495540_0 *a1)
{
    struct s_140495540_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6, v8, v9, v11, v12, v13, v15, v16, v17, v18;
    void *v7, *v10, *v14;
    uint128_t local_18;

    if ((int32_t)a1->f0x8_32 <= 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SetHighContrastPreset takes one arg (The Preset Name)") /* likely */;
    }
    v1 = (struct s_140495540_32 *)a1->f0x0_64;
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v2, u"Default") /* likely */ != 0) {
        if (v1->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v1->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v3, u"Protanopia") /* likely */ != 0) {
            if (v1->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = v1->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v4, u"Deuteranopia") /* likely */ != 0) {
                if (v1->f0x8_32 == 0) {
                    v5 = (uint64_t)&g_141a682c0;
                } else {
                    v5 = v1->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v5, u"Tritanopia") /* likely */ != 0) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SetHighContrastPreset PresetName should be one of 'Protanopia', 'Deuteranopia', or 'Tritanopia'") /* likely */; return;
                }
                sub_1402d2e70(&local_18, sub_140498d30());
                *(uint128_u *)&g_1424f35c0 = local_18;
                sub_1402d2e70(&local_18, sub_140499730());
                *(uint128_u *)&g_1424f35d0 = local_18;
                sub_1402d2e70(&local_18, sub_140499800());
                v6 = *(uint32_u *)&g_1424f4f48;
                *(uint128_u *)&g_1424f35e0 = local_18;
                if (((uint8_t)v6 & 1) == 0) {
                    *(uint16_u *)&g_1424f4f45 = 0xffc8;
                    *(uint32_u *)&g_1424f4f48 = v6 | 1;
                    *(uint8_t *)&g_1424f4f44 = 0;
                    *(uint8_t *)&g_1424f4f47 = 255;
                }
                v7 = (void *)&g_1424f4f44;
                goto L_b43;
            }
            v8 = *(uint32_u *)&g_1424f4f28;
            if (((uint8_t)v8 & 1) == 0) {
                *(uint16_u *)&g_1424f4f25 = 0;
                *(uint32_u *)&g_1424f4f28 = v8 | 1;
                *(uint8_t *)&g_1424f4f24 = 255;
                *(uint8_t *)&g_1424f4f27 = 255;
            }
            sub_1402d2e70(&local_18, &g_1424f4f24);
            v9 = *(uint32_u *)&g_1424f4f40;
            *(uint128_u *)&g_1424f35c0 = local_18;
            if (((uint8_t)v9 & 1) == 0) {
                *(uint16_u *)&g_1424f4f3d = 0xffa5;
                *(uint32_u *)&g_1424f4f40 = v9 | 1;
                *(uint8_t *)&g_1424f4f3c = 0;
                *(uint8_t *)&g_1424f4f3f = 255;
            }
            v10 = (void *)&g_1424f4f3c;
        } else {
            v11 = *(uint32_u *)&g_1424f4f28;
            if (((uint8_t)v11 & 1) == 0) {
                *(uint16_u *)&g_1424f4f25 = 0;
                *(uint32_u *)&g_1424f4f28 = v11 | 1;
                *(uint8_t *)&g_1424f4f24 = 255;
                *(uint8_t *)&g_1424f4f27 = 255;
            }
            sub_1402d2e70(&local_18, &g_1424f4f24);
            v12 = *(uint32_u *)&g_1424f4f30;
            *(uint128_u *)&g_1424f35c0 = local_18;
            if (((uint8_t)v12 & 1) == 0) {
                *(uint16_u *)&g_1424f4f2d = 0xffff;
                *(uint32_u *)&g_1424f4f30 = v12 | 1;
                *(uint8_t *)&g_1424f4f2c = 0;
                *(uint8_t *)&g_1424f4f2f = 255;
            }
            v10 = (void *)&g_1424f4f2c;
        }
        sub_1402d2e70(&local_18, v10);
        v13 = *(uint32_u *)&g_1424f4f38;
        *(uint128_u *)&g_1424f35d0 = local_18;
        if (((uint8_t)v13 & 1) == 0) {
            *(uint16_u *)&g_1424f4f35 = 0xffff;
            *(uint32_u *)&g_1424f4f38 = v13 | 1;
            *(uint8_t *)&g_1424f4f34 = 255;
            *(uint8_t *)&g_1424f4f37 = 255;
        }
        v14 = (void *)&g_1424f4f34;
    } else {
        v15 = *(uint32_u *)&g_1424f4f28;
        if (((uint8_t)v15 & 1) == 0) {
            *(uint16_u *)&g_1424f4f25 = 0;
            *(uint32_u *)&g_1424f4f28 = v15 | 1;
            *(uint8_t *)&g_1424f4f24 = 255;
            *(uint8_t *)&g_1424f4f27 = 255;
        }
        sub_1402d2e70(&local_18, &g_1424f4f24);
        v16 = *(uint32_u *)&g_1424f4f58;
        *(uint128_u *)&g_1424f35c0 = local_18;
        if (((uint8_t)v16 & 1) == 0) {
            *(uint16_u *)&g_1424f4f55 = 0xff00;
            *(uint32_u *)&g_1424f4f58 = v16 | 1;
            *(uint8_t *)&g_1424f4f54 = 0;
            *(uint8_t *)&g_1424f4f57 = 255;
        }
        sub_1402d2e70(&local_18, &g_1424f4f54);
        v17 = *(uint32_u *)&g_1424f4f30;
        *(uint128_u *)&g_1424f35d0 = local_18;
        if (((uint8_t)v17 & 1) == 0) {
            *(uint16_u *)&g_1424f4f2d = 0xffff;
            *(uint32_u *)&g_1424f4f30 = v17 | 1;
            *(uint8_t *)&g_1424f4f2c = 0;
            *(uint8_t *)&g_1424f4f2f = 255;
        }
        v14 = (void *)&g_1424f4f2c;
    }
    sub_1402d2e70(&local_18, v14);
    v18 = *(uint32_u *)&g_1424f4f50;
    *(uint128_u *)&g_1424f35e0 = local_18;
    if (((uint8_t)v18 & 1) == 0) {
        *(uint16_u *)&g_1424f4f4d = 255;
        *(uint32_u *)&g_1424f4f50 = v18 | 1;
        *(uint8_t *)&g_1424f4f4c = 255;
        *(uint8_t *)&g_1424f4f4f = 255;
    }
    v7 = (void *)&g_1424f4f4c;
L_b43:
    sub_1402d2e70(&local_18, v7);
    *(uint128_u *)&g_1424f35f0 = local_18;
    return;
}
