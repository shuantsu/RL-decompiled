/* sub_14176f7d0 @ 0x14176f7d0
 * source (likely, from 1 reporter call): ..\..\Cooking\src\InternalTriangleMeshBuilder.cpp
 * 364 bytes, 10 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb844
 * calls:
 *   0x14176f808 (indirect)
 *   0x14176f83a sub_141770470
 *   0x14176f844 sub_141770700
 *   0x14176f85c sub_141746340
 *   0x14176f8ae sub_141747170
 *   0x14176f8c2 (indirect)
 *   0x14176f8d5 class_142072ed0::class_142072ed0
 *   0x14176f8f3 (indirect)
 *   0x14176f91a sub_141748260
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x142072b10 "..\\..\\Cooking\\src\\InternalTriangleMeshBuilder.cpp"
 * interface:
 *   signature: i8@rax sub_14176f7d0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176f7d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct class_4538 * */
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176f7d0_32) == 176, "");

struct class_142072ed0; /* likely: a class, its layout is in types.h */

struct s_14176f7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176f7d0_33) == 9, "");

// 0x14176f7d0 sub_14176f7d0 (364 bytes)
// likely: the result (heuristic)
int8_t sub_14176f7d0(void *a1, uint32_t a2, float a3)
{
    struct class_142072ed0 *v1, *v7, *v8;
    struct s_14176f7d0_32 *v2, *v3, *v4;
    void *v5;
    struct class_142072ed0 *v6;
    uint64_t v9;
    uint8_t v10;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_24;
    uint8_t local_23;
    uint16_t local_22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(*(uint64_u *)a1 + 72);
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 72) = 0;
    }
    v2 = *(ptr_u *)a1;
    v2->f0xac_32 = v2->f0x0_32;
    v3 = *(ptr_u *)a1;
    v3->f0xa8_32 = v3->f0x4_32;
    v4 = *(ptr_u *)a1;
    sub_141770470((void *)v4 + 152, v4->f0x10_64, v4->f0x8_64);
    sub_141770700(&local_40);
    local_40 = *(uint64_u *)a1 + 152;
    local_24 = 1;
    local_23 = *(uint8_t *)(sub_141746340() + 8) == 0;
    local_38 = 1;
    local_34 = 34;
    if (a2 != 255) {
        local_2c = a2;
        local_30 = as_u32(a3);
    }
    local_22 = 256;
    *(ptr_u *)(*(uint64_u *)a1 + 152) = (void *)sub_14176fe60;
    *(ptr_u *)(*(uint64_u *)a1 + 160) = a1;
    v5 = (void *)sub_141747170();
    v6 = (struct class_142072ed0 *)VCALL(v5, 0)(v5, 72, 12) /* likely */;
    shadow_0 = (uint64_t)v6;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_142072ed0 *)class_142072ed0__ctor(v6);
    }
    *(ptr_u *)(*(uint64_u *)a1 + 72) = v7;
    v8 = *(ptr_u *)(*(uint64_u *)a1 + 72);
    v9 = v8->vt->vf2__purecall(v8, &local_40) /* likely */;
    if ((uint8_t)v9 != 0) {
        v10 = 1;
    } else {
        sub_141748260(4, "..\\..\\Cooking\\src\\InternalTriangleMeshBuilder.cpp", 164, 0, "Opcode is not OK.");
        v10 = 0;
    }
    return v10;
}
