/* class_14208ac80::vf42 @ 0x14183dd00
 * name: class_14208ac80::vf42 (vtable); C name class_14208ac80__vf42
 * source (likely, from 1 reporter call): ..\..\Physics\src\softbody\NpSoftBody.cpp
 * 452 bytes, 12 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff174
 * calls:
 *   0x14183dd30 sub_141773460
 *   0x14183dd9d (indirect)
 *   0x14183ddc6 (indirect)
 *   0x14183de1c (indirect)
 *   0x14183de45 (indirect)
 *   0x14183de56 (indirect)
 *   0x14183de95 sub_141748260
 *   0x14183dea3 sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207adbc "Center"
 *   0x14207adc4 "Extent"
 *   0x14208af80 "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp"
 *   0x14208b6d8 "NpSoftBody::setValidBounds"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208ac80 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: void class_14208ac80__vf42(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183dd00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183dd00_1) == 24, "");

struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_14183dd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183dd00_32) == 40, "");

struct s_14183dd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183dd00_33) == 40, "");

// 0x14183dd00 class_14208ac80__vf42 (452 bytes)
// likely: that there is no result (heuristic)
void class_14208ac80__vf42(struct class_14208ac80 *this, struct s_14183dd00_1 *a2)
{
    void *v1, *v7, *v8, *v14, *v15;
    float v2, v3, v4, v5, v9, v10, v11, v12;
    struct s_14183dd00_32 *v6;
    struct s_14183dd00_33 *v13;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\softbody\\NpSoftBody.cpp", 386, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSoftBody::setValidBounds") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = a2->f0x10_f32 + a2->f0x4_f32;
        v3 = a2->f0x14_f32 + a2->f0x8_f32;
        v4 = (a2->f0x0_f32 + a2->f0xc_f32) * 0.5f;
        local_30 = as_u32(v4);
        v5 = v2 * 0.5f;
        local_2c = as_u32(v5);
        local_28 = as_u32(v3 * 0.5f);
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32, v5, v4) /* likely */;
        v8 = (void *)this + 1;
        VCALL(v7, 16)(v7, &local_30, v8, 0, "Center", 0x4000) /* likely */;
        v9 = a2->f0x10_f32 - a2->f0x4_f32;
        v10 = a2->f0x14_f32 - a2->f0x8_f32;
        v11 = (a2->f0xc_f32 - a2->f0x0_f32) * 0.5f;
        local_30 = as_u32(v11);
        v12 = v9 * 0.5f;
        local_2c = as_u32(v12);
        local_28 = as_u32(v10 * 0.5f);
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32, v12, v11) /* likely */;
        VCALL(v14, 16)(v14, &local_30, v8, 0, "Extent", 0x4000) /* likely */;
        v15 = (void *)this->f0x28_64;
        VCALL(v15, 96)(v15, a2) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
