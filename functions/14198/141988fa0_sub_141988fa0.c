/* sub_141988fa0 @ 0x141988fa0
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 772 bytes, 17 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141989080 sub_14195d400
 *   0x141989091 sub_14195d470
 *   0x1419890c0 sub_1417dc5f0
 *   0x1419890d5 memcpy (import)
 *   0x1419890ea sub_1417dc600
 *   0x141989230 sub_1419892b0
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141988fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141988fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988fa0_0) == 68, "");

struct s_141988fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988fa0_32) == 16, "");

struct s_141988fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141988fa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988fa0_33) == 96, "");

struct s_141988fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141988fa0_34 * */
    uint64_t f0x10_64; /* struct s_141988fa0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988fa0_34) == 24, "");

struct s_141988fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14195d400_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988fa0_35) == 40, "");

struct s_14195d400_1; /* likely: accessed elsewhere (types.h) */

struct s_1419892b0_2; /* likely: accessed elsewhere (types.h) */

// 0x141988fa0 sub_141988fa0 (772 bytes)
// likely: that there is no result (heuristic)
void sub_141988fa0(struct s_141988fa0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    float v1;
    uint32_t v2, v6, v13, v14, v15, v16, v18, v19, v20, v22;
    void *v3, *v7, *v10;
    struct s_141988fa0_32 *v4;
    uint64_t v5, v8, v12, v17, v21;
    struct s_141988fa0_33 *v9;
    struct s_141988fa0_34 *v11;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = as_f32(a9);
    v2 = a8;
    a1->f0x3c_f32 = v1;
    a9 = 0;
    a1->f0x40_f32 = 1.0f / v1;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a6;
    v4 = (void *)a1 + 544;
    v5 = 0;
    v6 = v2;
    v7 = (void *)a7;
    do {
        v8 = 0;
        while ((uint32_t)(v8 + v5) < v6) {
            v4->f0xc_32 = 0;
            v9 = *(ptr_u *)v7;
            v10 = (void *)v9 + 80;
            v11 = (struct s_141988fa0_34 *)v9->f0x58_64;
            if (v11 == v10) goto continue_b13;
            do {
                v12 = v11->f0x10_64 + 32;
                sub_14195d400(v3, *(uint64_u *)v12, &local_90);
                sub_14195d470(v3, *(uint64_u *)v12, &local_74);
                v13 = v4->f0x8_32;
                v14 = v4->f0xc_32;
                if (v13 > v14) {
                    v15 = v14;
                    goto continue_b11;
                }
                v16 = ((uint64_t)v13 << 1) + 1;
                if (v13 >= v16) {
                    v15 = v14;
                    goto continue_b11;
                }
                v17 = sub_1417dc5f0((uint64_t)v16 * 56, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                memcpy(v17, v4->f0x0_64, (uint64_t)v4->f0xc_32 * 56) /* likely */;
                sub_1417dc600();
                v18 = v4->f0xc_32;
                local_98 = v18;
                v4->f0x0_64 = v17;
                v19 = v18;
                while (v19 < v16) {
                    v20 = v19 + 1;
                    local_98 = v20;
                    v19 = v20;
                }
                v4->f0x8_32 = v16;
                v15 = v18;
            continue_b11:
                v21 = (uint64_t)v15 * 56 + v4->f0x0_64;
                *(uint32_u *)v21 = local_90;
                *(uint32_u *)(v21 + 4) = local_8c;
                *(uint32_u *)(v21 + 8) = local_88;
                *(uint32_u *)(v21 + 12) = local_84;
                *(uint32_u *)(v21 + 16) = local_80;
                *(uint32_u *)(v21 + 20) = local_7c;
                *(uint32_u *)(v21 + 24) = local_78;
                *(uint32_u *)(v21 + 28) = local_74;
                *(uint32_u *)(v21 + 32) = local_70;
                *(uint32_u *)(v21 + 36) = local_6c;
                *(uint32_u *)(v21 + 40) = local_68;
                *(uint32_u *)(v21 + 44) = local_64;
                *(uint32_u *)(v21 + 48) = local_60;
                *(uint32_u *)(v21 + 52) = local_5c;
                v4->f0xc_32 = v4->f0xc_32 + 1;
                v11 = (struct s_141988fa0_34 *)v11->f0x8_64;
            } while (v11 != v10);
            a1 = (struct s_141988fa0_0 *)shadow_0;
            v5 = a9;
            v6 = a8;
        continue_b13:
            sub_1419892b0(a1, *(uint64_u *)v7, shadow_1, (void *)a1 + ((uint64_t)(uint32_t)v8 * 456 + 88), shadow_2, shadow_3, a5, (void *)a1 + ((v8 + 34) << 4));
            a1 = (struct s_141988fa0_0 *)shadow_0;
            v7 = v7 + 8;
            if ((uint32_t)v8 != -1) break;
            v8 = (uint32_t)v8 + 1;
            v4 = (void *)v4 + 16;
        }
        v22 = (uint32_t)v5 + 1;
        a9 = v22;
        v4 = (void *)a1 + 544;
        v5 = v22;
    } while (v22 < v6);
    return;
}
