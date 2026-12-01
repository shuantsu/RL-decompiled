/* class_141f17d80::vf62 @ 0x140fbe2f0
 * name: class_141f17d80::vf62 (vtable); C name class_141f17d80__vf62
 * 793 bytes, 31 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbe33e void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fbe357 memcpy (import)
 *   0x140fbe373 memcpy (import)
 *   0x140fbe395 void AK::MemoryMgr::Free(int, void*)
 *   0x140fbe3aa sub_1410083a0
 *   0x140fbe3c4 (indirect)
 *   0x140fbe3ea sub_141007e20
 *   0x140fbe3fb sub_141008320
 *   0x140fbe442 sub_141002910
 *   0x140fbe4dc sub_140fd9d80
 *   0x140fbe53a EnterCriticalSection (import)
 *   0x140fbe561 sub_140fbc1b0
 *   0x140fbe5d2 (indirect)
 *   0x140fbe5df LeaveCriticalSection (import)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183c8 g_1425183c8 read 1
 *   0x1425183d0 g_1425183d0 read|arg 8
 *   0x1425183d8 g_1425183d8 read|write 4
 *   0x1425183dc g_1425183dc read 4
 *   0x1425183f0 g_1425183f0 arg
 * class: class_141f17d80 (slot 62, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 62 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 62 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i64@rax class_141f17d80__vf62(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf79 at 0x140fbe7c9, through class_141f17d80::vf62 (vf62__purecall)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xca_16, f0xce_8, f0x104_8, f0x104_32, f0x18c_8 */

// 0x140fbe2f0 class_141f17d80__vf62 (793 bytes)
// likely: the result (heuristic)
uint64_t class_141f17d80__vf62(struct class_141f17d80 *this, void *a2)
{
    void *v1, *v8, *v10, *v16, *v25, *v32, *v33;
    uint8_t v2, v9, v11, v14, v15, v26, v29;
    uint64_t v3, v4, v5, v6, v7, v22, v27, v28;
    uint16_t v12, v13;
    uint32_t v17, v18, v19, v20, v21, v23, v24, v30, v31, v34;
    uint64_t local_28;
    uint32_t local_20;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    v3 = this->f0x88_64;
    if (v2 == 0) {
        if (v3 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
            this->f0x88_64 = 0;
        }
    } else {
        v4 = (uint32_t)((uint64_t)v2 + 4) & 0xfffffffc;
        v5 = (uint64_t)v2 << 2;
        v6 = AK__MemoryMgr__Realloc(0, v3, v4 + v5) /* likely */;
        if (v6 == 0) {
            return 52;
        }
        *(uint8_t *)v6 = v2;
        memcpy(v6 + 1, *(uint64_u *)a2, v2) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v2;
        memcpy(v4 + v6, *(uint64_u *)a2, v5) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v5;
        this->f0x88_64 = v6;
    }
    v7 = sub_1410083a0(this, a2);
    if ((uint32_t)v7 != 1) {
        return v7;
    }
    v7 = this->vt->vf65(this, a2) /* likely */;
    if ((uint32_t)v7 != 1) {
        return v7;
    }
    v8 = *(ptr_u *)a2;
    v9 = *(uint8_t *)v8;
    *(ptr_u *)a2 = v8 + 1;
    sub_141007e20(this, v9 & 1);
    sub_141008320(this, (v9 >> 1) & 1);
    v10 = *(ptr_u *)a2;
    v11 = v9 >> 2;
    v12 = *(uint16_u *)v10;
    *(ptr_u *)a2 = v10 + 2;
    v13 = this->f0xca_16;
    v14 = (this->f0xce_8 >> 1) ^ v11;
    this->f0xca_16 = ((v12 ^ v13) & 0x3ff) ^ v13;
    if ((v14 & 1) != 0) {
        sub_141002910(this);
        v15 = this->f0xce_8;
        this->f0xce_8 = (((v11 << 1) ^ v15) & 2) ^ v15;
    }
    v16 = *(ptr_u *)a2;
    v17 = *(uint32_u *)v16;
    *(ptr_u *)a2 = v16 + 4;
    v18 = this->f0x104_32;
    if ((v17 & 0xf00) != 256) {
        v19 = v17;
    } else {
        v20 = (v17 >> 12) & 0x3ff3f;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v21 = 0;
            v22 = v20;
            do {
                v21 = v21 + 1;
                v23 = (uint32_t)v22 & (uint32_t)(v22 - 1);
                v22 = v23;
            } while (v23 != 0);
        }
        this->f0x104_8 = v21;
        v19 = (uint8_t)v21 | (v20 << 12) | 0x100;
    }
    this->f0x104_32 = v19;
    v24 = v19 ^ v18;
    if ((uint8_t)v24 != 0) {
        sub_140fd9d80();
    } else if ((v24 & 0xf00) != 0) {
        sub_140fd9d80();
    } else if ((v24 & 0xfffff000) != 0) {
        sub_140fd9d80();
    }
    v25 = *(ptr_u *)a2;
    v26 = *(uint8_t *)v25;
    *(ptr_u *)a2 = v25 + 1;
    v27 = this->f0x90_64;
    v28 = (v26 & 1) == 0 ? v27 & 0xffffffffc7ffffff : v27 | 0x38000000;
    this->f0x90_64 = v28;
    v29 = ((v26 << 2) ^ this->f0x18c_8) & 8;
    this->f0x18c_8 = this->f0x18c_8 ^ v29;
    if ((v9 & 8) == 0) {
        return 1;
    }
    EnterCriticalSection(&g_1425183f0, v28, v29) /* likely */;
    if ((this->f0x18c_8 & 0x40) != 0) {
        LeaveCriticalSection(&g_1425183f0) /* likely */;
        return 1;
    }
    v30 = *(uint32_u *)&g_1425183d8;
    if (v30 < *(uint32_u *)&g_1425183dc) {
        v31 = v30;
    } else {
        if ((uint8_t)sub_140fbc1b0(&g_1425183d0) == 0 || v30 >= *(uint32_u *)&g_1425183dc) {
            LeaveCriticalSection(&g_1425183f0) /* likely */;
            return 1;
        }
        v31 = *(uint32_u *)&g_1425183d8;
    }
    v32 = *(ptr_u *)&g_1425183d0;
    *(uint32_u *)&g_1425183d8 = v31 + 1;
    v33 = v32 + ((uint64_t)v31 << 3);
    if (v33 != NULL) {
        *(ptr_u *)v33 = this;
        this->f0x18c_8 = this->f0x18c_8 | 0x40;
        if (*(uint8_t *)&g_1425183c8 != 0) {
            v34 = local_20 & 0xffffff71;
            local_28 = (uint64_t)this;
            local_20 = v34 | 0x71;
            this->vt->vf23__purecall(this, (void *)this + 396, &local_28, 1) /* likely */;
        }
    }
    LeaveCriticalSection(&g_1425183f0) /* likely */;
    return 1;
}
