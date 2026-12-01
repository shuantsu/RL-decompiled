/* ExtensionQuickLoad::vf5 @ 0x1417289c0
 * name: ExtensionQuickLoad::vf5 (vtable); C name ExtensionQuickLoad__vf5
 * 643 bytes, 25 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faf40, unwind sub_1419faf4c
 * calls:
 *   0x141728a24 (indirect)
 *   0x141728a32 (indirect)
 *   0x141728a3e (indirect)
 *   0x141728a62 (indirect)
 *   0x141728a6e (indirect)
 *   0x141728a92 (indirect)
 *   0x141728a9f GetCurrentThread (import)
 *   0x141728aac GetCurrentProcess (import)
 *   0x141728ad7 (indirect)
 *   0x141728b06 (indirect)
 *   0x141728b12 (indirect)
 *   0x141728b36 (indirect)
 *   0x141728b40 (indirect)
 *   0x141728b4c (indirect)
 *   0x141728b7e (indirect)
 *   0x141728bad (indirect)
 *   0x141728bdc (indirect)
 *   0x141728bf9 (indirect)
 *   0x141728c08 (indirect)
 *   0x141728c22 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206e9c0 "..\\..\\src\\ExtensionQuickLoad.cpp"
 *   0x14206ea20 "Cannot track while accelerating."
 *   0x14206ea90 "Failed to perform standard cooking of convex mesh."
 *   0x14206eac8 "Failed to create convex mesh."
 * globals:
 *   0x14206e7c8 vtable_NxStream stored
 *   0x14206e8e8 vtable_NxQuickLoadBuffers__MemoryWriteBuffer stored
 *   0x14206e958 vtable_NxQuickLoadBuffers__MemoryReadBuffer stored
 * class: ExtensionQuickLoad (slot 5, overrides _purecall)
 * vtable slots:
 *   slot 5 of 0x14206e848 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: i8@rax ExtensionQuickLoad__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_8, f0x29_8, f0x2c_32, f0x2c_64, f0x30_32, f0x34_32, f0x88_64, f0x90_64 */

// 0x1417289c0 ExtensionQuickLoad__vf5 (643 bytes)
// likely: the result (heuristic)
int8_t ExtensionQuickLoad__vf5(struct ExtensionQuickLoad *this, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v6, v13, v15, v17, v18, v22, v26, v27;
    void *v2, *v3, *v4, *v5, *v8, *v9, *v20, *v21, *v23, *v24, *v25, *v28;
    uint32_t v7, v11, v14, v16;
    uint8_t v10, v19, v29;
    bool v12;
    uint32_t local_78;
    uint8_t local_68[4];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    local_60 = 0xfffffffffffffffe;
    if (this->f0x18_64 != 0) {
        v1 = this->f0x10_64;
        local_48 = (uint64_t)&vtable_NxQuickLoadBuffers__MemoryWriteBuffer;
        local_40 = v1;
        local_38 = 0;
        local_30 = 0;
        if ((uint8_t)VCALL(a4, 6)(a4, a2, &local_48) /* likely */ != 0) {
            if (this->f0x29_8 == 0) {
                this->f0x28_8 = 1;
                this->f0x2c_64 = 0;
                this->f0x88_64 = GetCurrentThread() /* likely */;
                this->f0x90_64 = GetCurrentProcess() /* likely */;
            } else {
                v2 = (void *)this->f0x18_64;
                v3 = (void *)VCALL(v2, 34)(v2) /* likely */;
                v4 = (void *)VCALL(v3, 2)(v3) /* likely */;
                VCALL(v4, 0)(v4, 4, "Cannot track while accelerating.", "..\\..\\src\\ExtensionQuickLoad.cpp", 241) /* likely */;
            }
            local_58 = (uint64_t)&vtable_NxQuickLoadBuffers__MemoryReadBuffer;
            local_50 = local_30;
            v5 = (void *)this->f0x18_64;
            v6 = VCALL(v5, 18)(v5, &local_58) /* likely */;
            local_58 = (uint64_t)&vtable_NxStream;
            this->f0x28_8 = 0;
            v7 = this->f0x30_32;
            if (v7 > this->f0x34_32) {
                this->f0x34_32 = v7;
            }
            v8 = (void *)this->f0x18_64;
            v9 = *(ptr_u *)v8;
            if (v6 != 0) {
                VTCALL(v9, 19)(v8, v6) /* likely */;
                v10 = (uint8_t)VCALL(a4, 2)(a4) /* likely */;
                v11 = this->f0x2c_32;
                *(uint32_u *)local_68 = v11;
                v12 = v10 == 0;
                if (v12) {
                    v13 = v11;
                } else {
                    *(uint8_t *)shadow_0 = *(uint8_t *)&local_68[3];
                    *(uint8_t *)&shadow_0[1] = *(uint8_t *)&local_68[2];
                    *(uint8_t *)&shadow_0[2] = *(uint8_t *)&local_68[1];
                    *(uint8_t *)&shadow_0[3] = v11;
                    v13 = *(uint32_u *)shadow_0;
                }
                VCALL(a3, 9)(a3, v13) /* likely */;
                v14 = this->f0x30_32;
                *(uint32_u *)local_68 = v14;
                if (v12) {
                    v15 = v14;
                } else {
                    *(uint8_t *)shadow_0 = *(uint8_t *)&local_68[3];
                    *(uint8_t *)&shadow_0[1] = *(uint8_t *)&local_68[2];
                    *(uint8_t *)&shadow_0[2] = *(uint8_t *)&local_68[1];
                    *(uint8_t *)&shadow_0[3] = v14;
                    v15 = *(uint32_u *)shadow_0;
                }
                VCALL(a3, 9)(a3, v15) /* likely */;
                v16 = this->f0x20_32;
                *(uint32_u *)local_68 = v16;
                if (v12) {
                    v17 = v16;
                } else {
                    *(uint8_t *)shadow_0 = *(uint8_t *)&local_68[3];
                    *(uint8_t *)&shadow_0[1] = *(uint8_t *)&local_68[2];
                    *(uint8_t *)&shadow_0[2] = *(uint8_t *)&local_68[1];
                    *(uint8_t *)&shadow_0[3] = v16;
                    v17 = *(uint32_u *)shadow_0;
                }
                VCALL(a3, 9)(a3, v17) /* likely */;
                if (v12) {
                    v18 = 1;
                } else {
                    *(uint32_u *)shadow_0 = 0x1000000;
                    v18 = *(uint32_u *)shadow_0;
                }
                VCALL(a3, 9)(a3, v18) /* likely */;
                v19 = (uint8_t)VCALL(a4, 6)(a4, a2, a3) /* likely */;
            } else {
                v20 = (void *)VTCALL(v9, 34)(v8, v6) /* likely */;
                v21 = (void *)VCALL(v20, 2)(v20) /* likely */;
                local_78 = 833;
                v22 = (uint64_t)"Failed to create convex mesh.";
                VCALL(v21, 0)(v21, 4, v22, "..\\..\\src\\ExtensionQuickLoad.cpp") /* likely */;
                v19 = 0;
            }
        } else {
            v23 = (void *)this->f0x18_64;
            v24 = (void *)VCALL(v23, 34)(v23) /* likely */;
            v25 = (void *)VCALL(v24, 2)(v24) /* likely */;
            local_78 = 821;
            v26 = (uint64_t)"Failed to perform standard cooking of convex mesh.";
            VCALL(v25, 0)(v25, 4, v26, "..\\..\\src\\ExtensionQuickLoad.cpp") /* likely */;
            v19 = 0;
        }
        local_48 = (uint64_t)&vtable_NxQuickLoadBuffers__MemoryWriteBuffer;
        v27 = local_30;
        if (v27 != 0) {
            v28 = (void *)local_40;
            VCALL(v28, 5)(v28, v27) /* likely */;
        }
        v29 = v19;
    } else {
        v29 = 0;
    }
    return v29;
}
