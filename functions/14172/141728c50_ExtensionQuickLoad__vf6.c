/* ExtensionQuickLoad::vf6 @ 0x141728c50
 * name: ExtensionQuickLoad::vf6 (vtable); C name ExtensionQuickLoad__vf6
 * 420 bytes, 14 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728c89 (indirect)
 *   0x141728c9b (indirect)
 *   0x141728ca9 (indirect)
 *   0x141728cb8 (indirect)
 *   0x141728d46 sub_141728580
 *   0x141728d55 (indirect)
 *   0x141728d96 sub_1417286c0
 *   0x141728da7 (indirect)
 *   0x141728db3 (indirect)
 *   0x141728dd7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e9c0 "..\\..\\src\\ExtensionQuickLoad.cpp"
 *   0x14206eae8 "createConvexMesh: input stream format error!"
 * class: ExtensionQuickLoad (slot 6, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x14206e848 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x29_8, f0x40_64, f0x48_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_8 */

// 0x141728c50 ExtensionQuickLoad__vf6 (420 bytes)
// likely: the result (heuristic)
uint64_t ExtensionQuickLoad__vf6(struct ExtensionQuickLoad *this, void *a2)
{
    uint32_t v1, v7, v8;
    void *v2, *v9, *v10, *v11, *v13;
    uint64_t v3, v4, v5, v6, v12;
    uint32_t local_38;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (this->f0x18_64 == 0) {
        return 0;
    }
    v1 = (uint32_t)(VCALL(a2, 3)(a2) /* likely */ + 1024);
    v2 = *(ptr_u *)a2;
    local_38 = v1;
    v3 = VTCALL(v2, 3)(a2) /* likely */;
    v4 = VCALL(a2, 3)(a2) /* likely */;
    v5 = VCALL(a2, 3)(a2) /* likely */;
    if ((uint32_t)v4 < 256) {
        v6 = (uint32_t)v4;
        v7 = v1;
        v8 = v3;
    } else {
        *(uint8_t *)shadow_0 = (uint8_t)(v4 >> 24);
        *(uint8_t *)&shadow_0[1] = (uint8_t)(v4 >> 16);
        *(uint8_t *)&shadow_0[2] = (uint8_t)(v4 >> 8);
        *(uint8_t *)&shadow_0[3] = v4;
        v6 = *(uint32_u *)shadow_0;
        *(uint8_t *)&shadow_0[1] = (uint8_t)(v3 >> 16);
        *(uint8_t *)&shadow_0[2] = (uint8_t)(v3 >> 8);
        *(uint8_t *)shadow_0 = (uint8_t)(v3 >> 24);
        *(uint8_t *)&shadow_0[3] = v3;
        v8 = *(uint32_u *)shadow_0;
        *(uint8_t *)shadow_0 = (uint8_t)(v1 >> 24);
        *(uint8_t *)&shadow_0[1] = (uint8_t)(v1 >> 16);
        *(uint8_t *)&shadow_0[2] = (uint8_t)(v1 >> 8);
        *(uint8_t *)&shadow_0[3] = v1;
        v7 = *(uint32_u *)shadow_0;
    }
    if ((uint32_t)(v6 - 1) > 254) {
        v9 = (void *)this->f0x18_64;
        v10 = (void *)VCALL(v9, 34)(v9, (uint32_t)v5) /* likely */;
        v11 = (void *)VCALL(v10, 2)(v10) /* likely */;
        VCALL(v11, 0)(v11, 4, "createConvexMesh: input stream format error!", "..\\..\\src\\ExtensionQuickLoad.cpp", 888) /* likely */;
        v12 = 0;
    } else {
        if ((uint8_t)v5 == 0) {
            v8 = v8 + 0x2710;
            v7 = v7 + 1000;
        }
        sub_141728580(this, 1, v7, v8, (uint32_t)v6);
        v13 = (void *)this->f0x18_64;
        v12 = VCALL(v13, 18)(v13, a2) /* likely */;
        if (this->f0x29_8 != 0) {
            this->f0x48_64 = this->f0x40_64;
            this->f0x20_32 = this->f0x24_32;
            this->f0x78_64 = 0;
            this->f0x29_8 = 0;
            this->f0x58_64 = 0;
            this->f0x60_64 = 0;
            this->f0x68_64 = 0;
        }
        if (this->f0x80_8 != 0) {
            sub_1417286c0(this, v12);
        }
    }
    return v12;
}
