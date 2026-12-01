/* class_141b83da8::vf13 @ 0x1406f0e60
 * name: class_141b83da8::vf13 (vtable); C name class_141b83da8__vf13
 * 639 bytes, 27 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f0e6f sub_1403b6a50
 *   0x1406f0e84 (indirect)
 *   0x1406f0ec1 (indirect)
 *   0x1406f0eff (indirect)
 *   0x1406f0f20 (indirect)
 *   0x1406f0f40 (indirect)
 *   0x1406f0f61 (indirect)
 *   0x1406f0f7e (indirect)
 *   0x1406f0fed (indirect)
 *   0x1406f0ff6 sub_140418ef0
 *   0x1406f101d sub_1402d7bd0
 *   0x1406f103f sub_140324c10
 *   0x1406f1080 (indirect)
 *   0x1406f1097 memset (import)
 *   0x1406f10c4 sub_140761640
 * tail calls:
 *   sub_1406d5510
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 * class: class_141b83da8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b83da8 vtable_141b83da8 [code]
 * interface:
 *   signature: i64@rax class_141b83da8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f0e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0e60_1) == 84, "");

struct class_141b83da8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x70_64 */

struct s_140761640_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f0e60 class_141b83da8__vf13 (639 bytes)
// likely: the result (heuristic)
uint64_t class_141b83da8__vf13(struct class_141b83da8 *this, struct s_1406f0e60_1 *a2)
{
    void *v1, *v12, *v20;
    uint32_t v2, v3, v13;
    uint64_t v4, v7, v11, v19;
    int32_t v5, v6, v8, v9, v14, v15, v16, v17, v18, v21, v22;
    struct s_140761640_0 *v10;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1403b6a50(this, a2);
    v1 = (void *)a2->f0x0_64;
    if (a2->f0x20_32 != 0) {
        VTCALL(v1, 7)(a2, (void *)this + 112) /* likely */;
        return sub_1406d5510(a2, (void *)this + 96);
    }
    VTCALL(v1, 6)(a2, (int64_t)(int32_t)this->f0x68_32 * 344, (int64_t)(int32_t)this->f0x6c_32 * 344) /* likely */;
    v2 = a2->f0x50_32;
    v3 = this->f0x68_32;
    *(uint32_u *)shadow_1 = v3;
    *(uint32_u *)shadow_2 = v3;
    if (v2 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v4 = (uint64_t)&shadow_1[3];
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
    } else {
        v7 = (uint64_t)&shadow_2[3];
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    shadow_3 = this->f0x70_64;
    v10 = (struct s_140761640_0 *)VCALL(a2, 7)(a2, &shadow_3) /* likely */;
    v11 = shadow_3;
    this->f0x70_64 = v11;
    if (a2->f0x18_32 != 0) {
        v12 = *(ptr_u *)&g_1423b0d88;
        v13 = *(uint32_u *)shadow_1;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12, v11, (void *)this + 96, 0, this->f0x68_32, 0xffffffff, 344, sub_1404211a0, sub_140417650) /* likely */;
        }
        sub_140418ef0((void *)this + 96, v13);
        v14 = this->f0x68_32;
        v15 = *(uint32_u *)shadow_1;
        v16 = this->f0x6c_32;
        v17 = v14 + v15;
        this->f0x68_32 = v17;
        if (v17 > v16) {
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 344);
            this->f0x6c_32 = v18;
            v19 = this->f0x60_64;
            if (v19 != 0 || v18 >= 1) {
                this->f0x60_64 = sub_140324c10(v19, (uint32_t)(v18 * 344), 8) /* likely */;
            }
        }
        v20 = *(ptr_u *)&g_1423b0d88;
        if (v20 != NULL) {
            VCALL(v20, 2)(v20, this->f0x70_64, (void *)this + 96, (uint32_t)v14, v15, 1, 344, sub_1404211a0, sub_140417650) /* likely */;
        }
        v10 = (struct s_140761640_0 *)memset((int64_t)v14 * 344 + this->f0x60_64, 0, (int64_t)v15 * 344) /* likely */;
    }
    if ((int32_t)this->f0x68_32 >= 1) {
        v21 = 0;
        do {
            v10 = (struct s_140761640_0 *)sub_140761640(a2, (int64_t)v21 * 344 + this->f0x60_64);
            v22 = v21 + 1;
            v21 = v22;
        } while (v21 < (int32_t)this->f0x68_32);
    }
    return (uint64_t)v10;
}
