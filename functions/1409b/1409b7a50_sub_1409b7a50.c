/* sub_1409b7a50 @ 0x1409b7a50
 * 652 bytes, 11 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2190
 * calls:
 *   0x1409b7a71 sub_14038f5c0
 *   0x1409b7a97 (indirect)
 *   0x1409b7aa6 sub_14038f5c0
 *   0x1409b7ac6 sub_1417219d0
 *   0x1409b7aed MessageBoxW (import)
 *   0x1409b7af8 sub_1403e5250
 *   0x1409b7b3a sub_141721a40
 *   0x1409b7b5f (indirect)
 *   0x1409b7b90 sub_141721880
 *   0x1409b7bb7 sub_1403963c0
 *   0x1409b7bd4 (indirect)
 *   0x1409b7be4 (indirect)
 *   0x1409b7bf3 (indirect)
 *   0x1409b7c0c (indirect)
 *   0x1409b7c26 (indirect)
 *   0x1409b7c40 (indirect)
 *   0x1409b7c55 (indirect)
 *   0x1409b7c6a (indirect)
 *   0x1409b7c84 (indirect)
 *   0x1409b7c91 (indirect)
 *   0x1409b7cbc (indirect)
 *   0x1409b7cc6 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141cfc3a0 u"Failed to Initialize PhysX Hardware Acceleration"
 *   0x141cfc410 u"Using hardware accelerated PhysX has been requested, but the..."
 *   0x141cfc5b8 "BE9042F0-ADC4-4b12-A93E-DB8A731FDBD5"
 *   0x141cfc5e0 u"ERROR Creating GNovodexSDX (Error Code: %d)"
 * globals:
 *   0x141cfd378 g_141cfd378 stored
 *   0x141cfd3b8 g_141cfd3b8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424fff10 g_1424fff10 read|write 8
 *   0x1424fff18 g_1424fff18 read|write 8
 *   0x1424fff20 g_1424fff20 read|write 8
 * interface:
 *   signature: void sub_1409b7a50()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd378; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141cfd3b8; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b7a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7a50_32) == 32, "");

struct s_1409b7a50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7a50_33) == 12, "");

// 0x1409b7a50 sub_1409b7a50 (652 bytes)
// likely: that there is no result (heuristic)
void sub_1409b7a50(void)
{
    struct class_141cfd378 *v1;
    void *v2, *v5, *v6, *v7, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v20;
    struct class_141cfd3b8 *v3;
    uint64_t v4, v9, v11;
    struct s_1409b7a50_32 *v8;
    struct s_1409b7a50_33 *v19;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = (struct class_141cfd378 *)sub_14038f5c0(16) /* likely */;
    local_30 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141cfd378;
        v2 = *(ptr_u *)&g_1424f2850;
        v1->f0x8_64 = VCALL(v2, 0)(v2) /* likely */;
    }
    v3 = (struct class_141cfd3b8 *)sub_14038f5c0(8) /* likely */;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141cfd3b8;
    }
    v4 = sub_141746c90(0x2080400);
    *(uint64_u *)&g_1424fff20 = v4;
    if (v4 == 0) {
        MessageBoxW(0, u"Using hardware accelerated PhysX has been requested, but the drivers were out of date.\r\n\r\nPlease download the latest drivers from http://www.nvidia.com/object/physx_system_software.html\r\n\r\nFATAL ERROR - EXITING", u"Failed to Initialize PhysX Hardware Acceleration", 16) /* likely */;
        sub_1403e5250(1);
    }
    local_50 = 0x10000;
    local_48 = 2048;
    local_4c = 256;
    local_40 = 3;
    local_44 = 0;
    local_3c = 32;
    local_38 = 0xffffffff;
    v5 = (void *)sub_141721a40(2);
    *(ptr_u *)&g_1424fff18 = v5;
    v6 = (void *)VCALL(v5, 3)(v5, v1, 1, 4) /* likely */;
    local_58 = 0;
    v7 = (void *)sub_141721880(0x2080400, v6, v3, &local_50, &local_58, "BE9042F0-ADC4-4b12-A93E-DB8A731FDBD5") /* likely */;
    *(ptr_u *)&g_1424fff10 = v7;
    if (v7 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ERROR Creating GNovodexSDX (Error Code: %d)", local_58) /* likely */;
        v7 = *(ptr_u *)&g_1424fff10;
    }
    v8 = *(ptr_u *)*(uint64_u *)&g_1424fff20;
    v9 = v8->f0x18_64;
    v10 = (void *)VCALL(v7, 34)(v7, v8) /* likely */;
    v11 = VCALL(v10, 5)(v10) /* likely */;
    ((fn_t)v9)(*(uint64_u *)&g_1424fff20, v11, v3) /* likely */;
    v12 = *(ptr_u *)&g_1424fff18;
    VCALL(v12, 4)(v12, *(uint64_u *)&g_1424fff10, 0x2080400) /* likely */;
    v13 = *(ptr_u *)&g_1424fff10;
    VCALL(v13, 2)(v13, 1, 0.025f) /* likely */;
    v14 = *(ptr_u *)&g_1424fff10;
    VCALL(v14, 2)(v14, 96, 1.0f) /* likely */;
    v15 = *(ptr_u *)&g_1424fff10;
    VCALL(v15, 2)(v15, 68, 0.0) /* likely */;
    v16 = *(ptr_u *)&g_1424fff10;
    VCALL(v16, 2)(v16, 98, 0.0) /* likely */;
    v17 = *(ptr_u *)&g_1424fff10;
    VCALL(v17, 2)(v17, 99, 1.0f) /* likely */;
    v18 = *(ptr_u *)&g_1424fff20;
    v19 = (struct s_1409b7a50_33 *)VCALL(v18, 1)(v18) /* likely */;
    *(uint64_u *)local_28 = v19->f0x0_64;
    local_20 = v19->f0x8_32;
    *(uint32_u *)&local_28[4] = 0x3ccccccd;
    v20 = *(ptr_u *)&g_1424fff20;
    VCALL(v20, 0)(v20, local_28) /* likely */;
    return;
}
