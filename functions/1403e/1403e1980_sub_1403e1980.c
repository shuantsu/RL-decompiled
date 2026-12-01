/* sub_1403e1980 @ 0x1403e1980
 * 1012 bytes, 30 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdbb0, unwind sub_1419bdbf0
 * calls:
 *   0x1403e19d4 sub_140324c10
 *   0x1403e19e2 (indirect)
 *   0x1403e1a07 sub_14038f5c0
 *   0x1403e1a7e (indirect)
 *   0x1403e1a9c (indirect)
 *   0x1403e1acd (indirect)
 *   0x1403e1aff sub_140324c10
 *   0x1403e1b21 sub_1402d7bd0
 *   0x1403e1b42 sub_140324c10
 *   0x1403e1b71 (indirect)
 *   0x1403e1b86 memcpy (import)
 *   0x1403e1b9e (indirect)
 *   0x1403e1baa (indirect)
 *   0x1403e1bb8 (indirect)
 *   0x1403e1bcd (indirect)
 *   0x1403e1bdf (indirect)
 *   0x1403e1beb (indirect)
 *   0x1403e1bf7 (indirect)
 *   0x1403e1c00 GetDC (import)
 *   0x1403e1c0c CreateCompatibleDC (import)
 *   0x1403e1c4e CreateDIBSection (import)
 *   0x1403e1c5d SelectObject (import)
 *   0x1403e1c8c BitBlt (import)
 *   0x1403e1cbe sub_140324c10
 *   0x1403e1ce0 sub_1402d7bd0
 *   0x1403e1d01 sub_140324c10
 *   0x1403e1d2c GetDIBits (import)
 *   0x1403e1d38 ReleaseDC (import)
 *   0x1403e1d41 DeleteDC (import)
 *   0x1403e1d4a DeleteObject (import)
 *   0x1403e1d5b __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141b7b408 g_141b7b408 addr|stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425106b0 g_1425106b0 read 4
 *   0x1425106b4 g_1425106b4 read 4
 * interface:
 *   signature: void sub_1403e1980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e1980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e1980_1) == 16, "");

struct class_141b7b408; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32, f0x68_64, f0x70_32, f0x74_32 */

// 0x1403e1980 sub_1403e1980 (1012 bytes)
// likely: that there is no result (heuristic)
void sub_1403e1980(void *a1, struct s_1403e1980_1 *a2, void *a3, void *a4)
{
    int32_t v1, v7, v9, v10, v20, v22, v23;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v12, v16, v21, v24, v25, v27;
    struct class_141b7b408 *v13;
    uint32_t v14, v15;
    bool v17;
    void *v18, *v19, *v26, *v28, *v29;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[20];
    uint64_t local_70;

    v1 = a2->f0xc_32;
    a2->f0x8_32 = 0;
    if (v1 <= -1) {
        a2->f0xc_32 = 0;
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            a2->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((uint32_t)VCALL(a1, 28)(a1) /* likely */ == 0) {
        *(uint32_u *)a3 = (uint32_t)VCALL(a1, 2)(a1) /* likely */;
        *(uint32_u *)a4 = (uint32_t)VCALL(a1, 3)(a1) /* likely */;
        v3 = VCALL(a1, 7)(a1) /* likely */;
        v4 = GetDC(v3) /* likely */;
        v5 = CreateCompatibleDC(v4) /* likely */;
        *(uint64_u *)&local_88[12] = 0x200001;
        *(uint32_u *)local_88 = 40;
        *(uint32_u *)&local_88[4] = *(uint32_u *)a3;
        *(uint32_u *)&local_88[8] = -*(uint32_u *)a4;
        v6 = CreateDIBSection(v5, local_88, 0, 0, 0, 0) /* likely */;
        SelectObject(v5, v6) /* likely */;
        BitBlt(v5, 0, 0, *(uint32_u *)a3, *(uint32_u *)a4, v4, 0, 0, 0xcc0020) /* likely */;
        v7 = *(uint32_u *)a4 * *(uint32_u *)a3;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v7) {
            a2->f0xc_32 = v7;
            v8 = a2->f0x0_64;
            if (v8 != 0 || v7 >= 1) {
                a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 2), 8) /* likely */;
            }
        }
        v9 = *(uint32_u *)a4 * *(uint32_u *)a3 + a2->f0x8_32;
        a2->f0x8_32 = v9;
        v10 = a2->f0xc_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 4);
            a2->f0xc_32 = v11;
            v12 = a2->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
            }
        }
        GetDIBits(v4, v6, 0, *(uint32_u *)a4, a2->f0x0_64, local_88, 0) /* likely */;
        ReleaseDC(v3, v4) /* likely */;
        DeleteDC(v5) /* likely */;
        DeleteObject(v6) /* likely */;
    } else {
        *(uint32_u *)a3 = *(uint32_u *)&g_1425106b0;
        *(uint32_u *)a4 = *(uint32_u *)&g_1425106b4;
        v13 = (struct class_141b7b408 *)sub_14038f5c0(120) /* likely */;
        local_90 = (uint64_t)v13;
        if (v13 != NULL) {
            v14 = *(uint32_u *)a4;
            v15 = *(uint32_u *)a3;
            v13->f0x10_64 = 0;
            v13->f0x18_64 = 0;
            v13->f0x20_32 = v13->f0x20_32 & 0xfffffffe;
            v13->f0x28_64 = 0;
            v13->f0x30_64 = 0;
            v13->f0x38_64 = 0xc7efffffe0000000;
            v13->f0x40_64 = 0;
            v13->f0x48_64 = 0;
            v13->f0x50_64 = 0;
            v13->f0x58_32 = 0;
            v13->vt = (void *)&g_141b7b338;
            v13->f0x60_32 = 0;
            v13->vt = (void *)&g_141b7b408;
            v13->f0x68_64 = 0;
            v13->f0x70_32 = v15;
            v13->f0x74_32 = v14;
        }
        v13->vt->vf4_DumpTempAllocsToFile(v13) /* likely */;
        v16 = v13->f0x68_64;
        local_90 = v16;
        v17 = v16 == 0;
        if (!v17) {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 199)(v18, v16) /* likely */;
        }
        *(uint64_u *)local_88 = 0xffffffff00000000;
        *(uint64_u *)&local_88[8] = 0xffffffffffffffff;
        *(uint32_u *)&local_88[16] = 0xffffffff;
        local_70 = v16;
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 67)(v19, local_88) /* likely */;
        v20 = *(uint32_u *)a4 * *(uint32_u *)a3;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v20) {
            a2->f0xc_32 = v20;
            v21 = a2->f0x0_64;
            if (v21 != 0 || v20 >= 1) {
                a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 2), 8) /* likely */;
            }
        }
        v22 = *(uint32_u *)a4 * *(uint32_u *)a3 + a2->f0x8_32;
        a2->f0x8_32 = v22;
        v23 = a2->f0xc_32;
        if (v22 > v23) {
            v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 4);
            a2->f0xc_32 = v24;
            v25 = a2->f0x0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 2), 8) /* likely */;
            }
        }
        local_98 = 0;
        v26 = *(ptr_u *)&g_1424f43b0;
        v27 = VCALL(v26, 43)(v26, v16, 0, 0, &local_98, 0) /* likely */;
        memcpy(a2->f0x0_64, v27, local_98 * *(uint32_u *)a4) /* likely */;
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 44)(v28, v16, 0, 0) /* likely */;
        v13->vt->vf5_DumpTempAllocsToFile(v13) /* likely */;
        v13->vt->vf0_deleting_dtor(v13, 1) /* likely */;
        if (!v17) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 225)(v29, v16) /* likely */;
        }
    }
    return;
}
